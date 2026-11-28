/*
 * XREFs of ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x180334530
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803314E0 (-BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180333030 (-ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_REL.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x180333D20 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801669DC (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderShortcut::_PreBindCtxHelper(struct IUnknown *this, struct IBindCtx **a2)
{
  HRESULT BindCtx; // edi
  struct IBindCtx *v5; // rcx
  _DWORD v7[4]; // [rsp+20h] [rbp-28h] BYREF

  if ( *a2 )
  {
    ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
    BindCtx = 0;
LABEL_7:
    SHAddSkipBindCtx(*a2, this);
    return (unsigned int)BindCtx;
  }
  *a2 = 0LL;
  BindCtx = CreateBindCtx(0, a2);
  if ( BindCtx >= 0 )
  {
    v5 = *a2;
    v7[1] = 0;
    v7[3] = 0;
    v7[0] = 16;
    v7[2] = 32;
    BindCtx = ((__int64 (__fastcall *)(struct IBindCtx *, _DWORD *))v5->lpVtbl->SetBindOptions)(v5, v7);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)a2);
  }
  if ( BindCtx >= 0 )
    goto LABEL_7;
  return (unsigned int)BindCtx;
}
