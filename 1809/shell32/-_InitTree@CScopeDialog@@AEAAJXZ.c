/*
 * XREFs of ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1801E16A4
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801E2104 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     SHGetSetSettings @ 0x180088770 (SHGetSetSettings.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009FA20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     _lambda_d8806ebb0354cc368912816e4e626943_::operator() @ 0x1801DDEF0 (_lambda_d8806ebb0354cc368912816e4e626943_--operator().c)
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x1801DE24C (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x1801DE300 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x1801E0240 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CScopeDialog::_InitTree(CScopeDialog *this)
{
  IUnknown **v1; // rsi
  int Instance; // ebx
  HWND DlgItem; // rax
  __int64 v5; // rcx
  int v6; // eax
  HWND *v7; // r14
  unsigned int v8; // r14d
  int v9; // edx
  __int64 v10; // rcx
  IUnknown *v11; // rdx
  __int64 v12; // rcx
  CScopeDialog *v14; // [rsp+40h] [rbp-49h] BYREF
  int v15[2]; // [rsp+48h] [rbp-41h] BYREF
  int v16; // [rsp+54h] [rbp-35h]
  unsigned int v17[2]; // [rsp+58h] [rbp-31h] BYREF
  const char *v18; // [rsp+60h] [rbp-29h]
  const char *v19; // [rsp+68h] [rbp-21h]
  __int16 v20; // [rsp+70h] [rbp-19h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v21; // [rsp+78h] [rbp-11h] BYREF
  void *v22; // [rsp+98h] [rbp+Fh] BYREF
  void *v23; // [rsp+A0h] [rbp+17h] BYREF
  struct IShellItemFilter *v24; // [rsp+A8h] [rbp+1Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+B0h] [rbp+27h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  v1 = (IUnknown **)((char *)this + 64);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               (LPVOID *)this + 8);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v1)->lpVtbl[1].AddRef)(
                 *v1,
                 -(__int64)(this != 0LL) & ((unsigned __int64)this + 8),
                 (char *)this + 128);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 256);
      if ( DlgItem )
      {
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        *(_QWORD *)v17 = retaddr;
        v18 = "shell\\shell32\\scopedialog.cpp";
        v19 = "ScopeDialog_NSCInit";
        v20 = 1820;
        v14 = this;
        wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v5, 0x80u);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v15);
        v6 = lambda_d8806ebb0354cc368912816e4e626943_::operator()((__int64 *)&v14);
        if ( v6 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v6,
            (__int64)v15,
            (struct wil::ThreadErrorContext *)0x9EA665,
            (__int64)v17);
        if ( *(_QWORD *)v15 )
          *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v1)->lpVtbl[1].QueryInterface)(
                     *v1,
                     *((_QWORD *)this + 6),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v7 = (HWND *)((char *)this + 80);
          Instance = IUnknown_GetWindow(*v1, (HWND *)this + 10);
          if ( Instance >= 0 )
          {
            SetWindowPos(*v7, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v7);
            if ( (*((_BYTE *)this + 88) & 2) != 0 )
            {
LABEL_22:
              if ( Instance >= 0 )
              {
                v12 = *((_QWORD *)this + 17);
                if ( v12 )
                  return (unsigned int)(*(__int64 (__fastcall **)(__int64, CScopeDialog *))(*(_QWORD *)v12 + 32LL))(
                                         v12,
                                         this);
              }
              return (unsigned int)Instance;
            }
            memset_0(&v21, 0, sizeof(v21));
            SHGetSetSettings(&v21, 1u, 0);
            v8 = ((*(_BYTE *)&v21 & 1) << 7) | 0x20;
            Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v23);
              if ( Instance >= 0 )
              {
                v9 = *((_DWORD *)this + 22);
                v22 = 0LL;
                CreateScopeTreeRootFilter(v8, v9, &v22);
                Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, __int64, void *))(*v1)->lpVtbl[2].QueryInterface)(
                             *v1,
                             v23,
                             v8,
                             2LL,
                             v22);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))(*v1)->lpVtbl[5].QueryInterface)(
                               *v1,
                               v23,
                               0LL);
                SafeRelease<IUpdatableItemSet>((__int64 *)&v22);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
              }
              CoTaskMemFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*((_BYTE *)this + 88) & 8) != 0 )
                {
                  Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
                  if ( Instance < 0 )
                    return (unsigned int)Instance;
                  v11 = (IUnknown *)*((_QWORD *)this + 23);
                  v24 = 0LL;
                  CreateSubQueryRootFilter(v10, v11, &v24);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, struct IShellItemFilter *))(*v1)->lpVtbl[2].QueryInterface)(
                               *v1,
                               *((_QWORD *)this + 23),
                               224LL,
                               0LL,
                               v24);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v1)->lpVtbl[5].QueryInterface)(
                                 *v1,
                                 *((_QWORD *)this + 23),
                                 0LL);
                  SafeRelease<IUpdatableItemSet>((__int64 *)&v24);
                }
                goto LABEL_22;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
