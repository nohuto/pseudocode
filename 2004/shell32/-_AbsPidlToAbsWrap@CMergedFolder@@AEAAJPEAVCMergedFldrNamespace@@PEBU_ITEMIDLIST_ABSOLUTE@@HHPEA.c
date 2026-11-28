/*
 * XREFs of ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180362CF0
 * Callers:
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x180362720 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x180365B3C (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18001AFC8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILFindLastID @ 0x180067380 (ILFindLastID.c)
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009D8CC (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800D86EC (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     DisplayNameOfW @ 0x180105450 (DisplayNameOfW.c)
 *     ILGetNext @ 0x18010B1D0 (ILGetNext.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z @ 0x1803620D8 (-SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z.c)
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x1803626A8 (-SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803632A0 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803640EC (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 */

__int64 __fastcall CMergedFolder::_AbsPidlToAbsWrap(
        CMergedFolder *this,
        struct CMergedFldrNamespace *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  struct _ITEMIDLIST_ABSOLUTE **v7; // r13
  int v9; // r12d
  CMergedFolder *v10; // rbx
  unsigned __int16 *v11; // rcx
  const struct _ITEMIDLIST_RELATIVE *v12; // r15
  struct IUnknown *v13; // rcx
  HRESULT v14; // esi
  ITEMIDLIST *v15; // r14
  void *v16; // r13
  int v17; // eax
  struct IShellFolder *v18; // rbx
  struct IShellFolder2 *v19; // rdi
  HRESULT (__stdcall *BindToObject)(IShellFolder2 *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **); // rbx
  LPITEMIDLIST ID; // rax
  LPITEMIDLIST v22; // rax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h]
  struct _ITEMIDLIST_ABSOLUTE **v26; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  int *v28; // [rsp+60h] [rbp-A0h]
  struct _ITEMIDLIST_ABSOLUTE *v29; // [rsp+68h] [rbp-98h]
  CMergedFolder *v30; // [rsp+70h] [rbp-90h]
  struct IShellFolder2 *v31; // [rsp+78h] [rbp-88h] BYREF
  struct IShellFolder *v32; // [rsp+80h] [rbp-80h] BYREF
  struct IBindCtx *v33; // [rsp+88h] [rbp-78h] BYREF
  struct _ITEMIDLIST_RELATIVE *v34[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v35[264]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = a7;
  v9 = 0;
  v30 = this;
  v10 = this;
  v25 = a4;
  *a6 = 0;
  v11 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
  v29 = a3;
  v28 = a6;
  v26 = a7;
  pidl = 0LL;
  v12 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v11, (unsigned __int16 *)a3, 0);
  v14 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)v10 + 11), (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v14 < 0 || (v14 = SHCreateSkipBindCtx(v13, &v33), v14 < 0) )
  {
    v15 = (ITEMIDLIST *)pidl;
LABEL_32:
    CoTaskMemFree(v15);
    *v7 = 0LL;
    return (unsigned int)v14;
  }
  v31 = (struct IShellFolder2 *)v10;
  (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)v10 + 8LL))(v10);
  v32 = *(struct IShellFolder **)a2;
  ((void (__fastcall *)(struct IShellFolder *))v32->lpVtbl->AddRef)(v32);
  if ( !v12 || !*(_WORD *)v12 )
    *a6 = 1;
  v15 = (ITEMIDLIST *)pidl;
  do
  {
    if ( v9 < 0 )
      break;
    if ( !v12 )
      break;
    if ( !*(_WORD *)v12 )
      break;
    v14 = SHILCloneFirst(v12, (struct _ITEMID_CHILD **)&pv);
    if ( v14 < 0 )
      break;
    v16 = pv;
    v14 = DisplayNameOfW((__int64)v32, (const ITEMIDLIST *)pv, 32769LL, v35, 0x104u);
    if ( v14 >= 0 )
    {
      if ( !(unsigned int)ILIsChild(v12) || (v17 = 0, a5) )
        v17 = 1;
      v14 = CMergedFolder::_ForceParseDisplayName((CMergedFolder *)v31, v29, v35, v25, v17, v28, v34);
      if ( v14 >= 0 )
      {
        CMergedFolder::_AddAllOtherNameSpacesIfNeeded(v10, v34);
        v14 = _ILCombineAndFree((struct _ITEMIDLIST_RELATIVE *)v15, v34[0], (struct _ITEMIDLIST_RELATIVE **)&pidl);
        if ( v14 < 0 )
        {
          v15 = (ITEMIDLIST *)pidl;
        }
        else
        {
          v18 = v32;
          v32 = 0LL;
          v9 = ((__int64 (__fastcall *)(struct IShellFolder *, void *, struct IBindCtx *, GUID *, struct IShellFolder **))v18->lpVtbl->BindToObject)(
                 v18,
                 v16,
                 v33,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v32);
          if ( v9 >= 0 )
            SetWrapper(v32, v31);
          ((void (__fastcall *)(struct IShellFolder *))v18->lpVtbl->Release)(v18);
          v15 = (ITEMIDLIST *)pidl;
          if ( v9 >= 0 )
          {
            v19 = v31;
            v31 = 0LL;
            BindToObject = v19->lpVtbl->BindToObject;
            ID = ILFindLastID(pidl);
            v9 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPITEMIDLIST, struct IBindCtx *, GUID *, struct IShellFolder2 **))BindToObject)(
                   v19,
                   ID,
                   v33,
                   &CLSID_MergedFolder,
                   &v31);
            ((void (__fastcall *)(struct IShellFolder2 *))v19->lpVtbl->Release)(v19);
          }
          v22 = ILGetNext((LPCITEMIDLIST)v12);
          v10 = v30;
          v12 = (const struct _ITEMIDLIST_RELATIVE *)v22;
        }
      }
    }
    CoTaskMemFree(v16);
  }
  while ( v14 >= 0 );
  if ( v31 )
    ((void (__fastcall *)(struct IShellFolder2 *))v31->lpVtbl->Release)(v31);
  if ( v32 )
    ((void (__fastcall *)(struct IShellFolder *))v32->lpVtbl->Release)(v32);
  ((void (__fastcall *)(struct IBindCtx *))v33->lpVtbl->Release)(v33);
  if ( v14 < 0 )
  {
    v7 = v26;
    goto LABEL_32;
  }
  *v26 = (struct _ITEMIDLIST_ABSOLUTE *)v15;
  return (unsigned int)v14;
}
