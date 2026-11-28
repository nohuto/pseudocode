/*
 * XREFs of ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x18019C15C
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18019CA84 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     SHGetSetSettings @ 0x1800836D0 (SHGetSetSettings.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x180199054 (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x1801990FC (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x18019AE6C (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CScopeDialog::_InitTree(CScopeDialog *this)
{
  IUnknown **v1; // rsi
  int Instance; // ebx
  HWND DlgItem; // rax
  HWND *v5; // r14
  unsigned int v6; // r14d
  int v7; // edx
  __int64 v8; // rcx
  IUnknown *v9; // rdx
  __int64 v10; // rcx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v12; // [rsp+40h] [rbp-9h] BYREF
  struct IShellItemFilter *v13; // [rsp+60h] [rbp+17h] BYREF
  void *v14; // [rsp+68h] [rbp+1Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp+27h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp+2Fh] BYREF

  v1 = (IUnknown **)((char *)this + 64);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               (LPVOID *)this + 8);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v1)->lpVtbl[1].AddRef)(
               *v1,
               -(__int64)(this != 0LL) & ((unsigned __int64)this + 8),
               (char *)this + 128);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  DlgItem = GetDlgItem(*((HWND *)this + 6), 256);
  if ( !DlgItem )
    return (unsigned int)Instance;
  GetWindowRect(DlgItem, &Rect);
  MapWindowPoints(0LL, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v1)->lpVtbl[1].QueryInterface)(
               *v1,
               *((_QWORD *)this + 6),
               &Rect,
               504611017LL);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  v5 = (HWND *)((char *)this + 80);
  Instance = IUnknown_GetWindow(*v1, (HWND *)this + 10);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  SetWindowPos(*v5, 0LL, 0, 0, 0, 0, 3u);
  SetFocus(*v5);
  if ( (*((_BYTE *)this + 88) & 2) != 0 )
    goto LABEL_18;
  memset_0(&v12, 0, sizeof(v12));
  SHGetSetSettings(&v12, 1u, 0);
  v6 = ((*(_BYTE *)&v12 & 1) << 7) | 0x20;
  Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0LL, &ppidl);
  if ( Instance >= 0 )
  {
    Instance = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v13);
    if ( Instance >= 0 )
    {
      v7 = *((_DWORD *)this + 22);
      v14 = 0LL;
      CreateScopeTreeRootFilter(v6, v7, &v14);
      Instance = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemFilter *, _QWORD, __int64, void *))(*v1)->lpVtbl[2].QueryInterface)(
                   *v1,
                   v13,
                   v6,
                   2LL,
                   v14);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemFilter *, _QWORD))(*v1)->lpVtbl[5].QueryInterface)(
                     *v1,
                     v13,
                     0LL);
      SafeRelease<IUpdatableItemSet>((__int64 *)&v14);
      ((void (__fastcall *)(struct IShellItemFilter *))v13->lpVtbl->Release)(v13);
    }
    CoTaskMemFree(ppidl);
    if ( Instance >= 0 )
    {
      if ( (*((_BYTE *)this + 88) & 8) != 0 )
      {
        Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
        if ( Instance < 0 )
          return (unsigned int)Instance;
        v9 = (IUnknown *)*((_QWORD *)this + 23);
        v13 = 0LL;
        CreateSubQueryRootFilter(v8, v9, &v13);
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, struct IShellItemFilter *))(*v1)->lpVtbl[2].QueryInterface)(
                     *v1,
                     *((_QWORD *)this + 23),
                     224LL,
                     0LL,
                     v13);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v1)->lpVtbl[5].QueryInterface)(
                       *v1,
                       *((_QWORD *)this + 23),
                       0LL);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v13);
      }
LABEL_18:
      if ( Instance >= 0 )
      {
        v10 = *((_QWORD *)this + 17);
        if ( v10 )
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, CScopeDialog *))(*(_QWORD *)v10 + 32LL))(v10, this);
      }
    }
  }
  return (unsigned int)Instance;
}
