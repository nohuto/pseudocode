/*
 * XREFs of ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x180327FE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z @ 0x180327E3C (-_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBi.c)
 *     ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z @ 0x180327F54 (-_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z.c)
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x180332360 (-_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 */

__int64 __fastcall CCDBurnFolder::_TryParseNameWithNamespace(
        CCDBurnFolder *this,
        const struct CMergedFldrNamespace *a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 v10; // rax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // ebx
  struct IFileSystemBindData *v15; // [rsp+40h] [rbp-38h] BYREF

  *a6 = 0LL;
  v10 = *((_QWORD *)a2 + 1) - *(_QWORD *)&CLSID_CDBurn.Data1;
  if ( !v10 )
    v10 = *((_QWORD *)a2 + 2) - *(_QWORD *)CLSID_CDBurn.Data4;
  if ( !v10 )
    return (unsigned int)CCDBurnFolder::_ParseNameWithRestriction(
                           this,
                           (const unsigned __int16 *)a2,
                           a2,
                           a3,
                           a4,
                           a5,
                           a6);
  if ( !(unsigned int)CCDBurnFolder::_RevokeSimpleParseBindCtx(this, a4, &v15) )
    return (unsigned int)CMergedFolder::_TryParseNameWithNamespace(this, a2, a3, a4, a5, a6);
  v13 = CCDBurnFolder::_ParseNameWithRestriction(this, v12, a2, a3, a4, a5, a6);
  ((void (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, struct IFileSystemBindData *))a4->lpVtbl->RegisterObjectParam)(
    a4,
    L"File System Bind Data",
    v15);
  ((void (__fastcall *)(struct IFileSystemBindData *))v15->lpVtbl->Release)(v15);
  return v13;
}
