/*
 * XREFs of ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802CCEDC
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1802CBC28 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800A7728 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x180183D48 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x1802CDC24 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802CE560 (-_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1802CE60C (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802CE8CC (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_ForceParseDisplayName(
        struct _DPA **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMID_CHILD **a7)
{
  signed int v7; // r14d
  int v10; // ebx
  DWORD dwFileAttributes; // eax
  _DWORD *v12; // r13
  struct _DPA *v13; // rcx
  struct IShellFolder **Ptr; // rsi
  struct IBindCtx *v15; // r8
  struct _DPA *v16; // rcx
  const struct CMergedFldrNamespace *v17; // rax
  unsigned int *v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v23; // [rsp+58h] [rbp-A8h]
  struct IBindCtx *v24; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v25; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0;
  v22 = a4;
  v23 = a3;
  v10 = 0;
  pv = a6;
  *a7 = 0LL;
  *a6 = 0;
  v24 = 0LL;
  if ( a4 )
  {
    memset_0(&v25, 0, sizeof(v25));
    dwFileAttributes = v25.dwFileAttributes;
    if ( a5 )
      dwFileAttributes = 16;
    v25.dwFileAttributes = dwFileAttributes;
    v10 = _CreateFileSysBindCtx(0LL, &v25, &v24);
  }
  else
  {
    v24 = 0LL;
  }
  if ( v10 >= 0 )
  {
    v20 = -1;
    CMergedFolder::_IsChildIDInternal((CMergedFolder *)this, a2, 0, &v20);
    v12 = pv;
    while ( 1 )
    {
      v13 = this[12];
      if ( v13 )
        Ptr = (struct IShellFolder **)g_pfn_DPA_GetPtr(v13, v7);
      else
        Ptr = 0LL;
      if ( !Ptr )
      {
LABEL_25:
        if ( *a7 )
        {
          if ( v22 )
            CMergedFolder::_SetSimple(v13, a7);
        }
        else
        {
          v10 = -2147467259;
        }
        if ( v24 )
          ((void (__fastcall *)(struct IBindCtx *))v24->lpVtbl->Release)(v24);
        return (unsigned int)v10;
      }
      pv = 0LL;
      if ( v7 == v20 )
        break;
      if ( v20 != -1 )
      {
        v16 = this[12];
        v17 = v16 ? (const struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v16, v20) : 0LL;
        if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(
                             (CMergedFolder *)this,
                             v17,
                             (const struct CMergedFldrNamespace *)Ptr) )
        {
          v15 = 0LL;
LABEL_20:
          if ( (int)ParseDisplayNameChild(*Ptr, 0LL, v15, v23, v19, (struct _ITEMID_CHILD **)&pv) >= 0 )
          {
            if ( *a7 )
              *v12 = 1;
            v10 = CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pv, v7, 0, a7);
            CoTaskMemFree(pv);
          }
        }
      }
      ++v7;
      if ( v10 < 0 )
        goto LABEL_25;
    }
    v15 = v24;
    goto LABEL_20;
  }
  return (unsigned int)v10;
}
