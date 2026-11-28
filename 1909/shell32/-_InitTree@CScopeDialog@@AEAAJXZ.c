/*
 * XREFs of ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1801E45A0
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801E5000 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005C820 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     _lambda_d8806ebb0354cc368912816e4e626943_::operator() @ 0x1801E0DE0 (_lambda_d8806ebb0354cc368912816e4e626943_--operator().c)
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x1801E113C (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x1801E11F0 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x1801E3140 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CScopeDialog::_InitTree(CScopeDialog *this)
{
  IUnknown **v1; // rsi
  int Instance; // ebx
  HWND DlgItem; // rax
  __int64 v5; // rcx
  bool v6; // dl
  int v7; // eax
  HWND *v8; // r14
  unsigned int v9; // r14d
  int v10; // edx
  __int64 v11; // rcx
  IUnknown *v12; // rdx
  __int64 v13; // rcx
  CScopeDialog *v15; // [rsp+40h] [rbp-49h] BYREF
  int v16[2]; // [rsp+48h] [rbp-41h] BYREF
  int v17; // [rsp+54h] [rbp-35h]
  unsigned int v18[2]; // [rsp+58h] [rbp-31h] BYREF
  const char *v19; // [rsp+60h] [rbp-29h]
  const char *v20; // [rsp+68h] [rbp-21h]
  __int16 v21; // [rsp+70h] [rbp-19h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v22; // [rsp+78h] [rbp-11h] BYREF
  void *v23; // [rsp+98h] [rbp+Fh] BYREF
  void *v24; // [rsp+A0h] [rbp+17h] BYREF
  struct IShellItemFilter *v25; // [rsp+A8h] [rbp+1Fh] BYREF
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
        *(_QWORD *)v18 = retaddr;
        v19 = "shell\\shell32\\scopedialog.cpp";
        v20 = "ScopeDialog_NSCInit";
        v21 = 1820;
        v15 = this;
        wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v5, 0x80u);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16, v6);
        v7 = lambda_d8806ebb0354cc368912816e4e626943_::operator()((__int64 *)&v15);
        if ( v7 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v7,
            (__int64)v16,
            (struct wil::ThreadErrorContext *)0x9EA665,
            (__int64)v18);
        if ( *(_QWORD *)v16 )
          *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v1)->lpVtbl[1].QueryInterface)(
                     *v1,
                     *((_QWORD *)this + 6),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v8 = (HWND *)((char *)this + 80);
          Instance = IUnknown_GetWindow(*v1, (HWND *)this + 10);
          if ( Instance >= 0 )
          {
            SetWindowPos(*v8, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v8);
            if ( (*((_BYTE *)this + 88) & 2) != 0 )
            {
LABEL_22:
              if ( Instance >= 0 )
              {
                v13 = *((_QWORD *)this + 17);
                if ( v13 )
                  return (unsigned int)(*(__int64 (__fastcall **)(__int64, CScopeDialog *))(*(_QWORD *)v13 + 32LL))(
                                         v13,
                                         this);
              }
              return (unsigned int)Instance;
            }
            memset_0(&v22, 0, sizeof(v22));
            SHGetSetSettings(&v22, 1u, 0);
            v9 = ((*(_BYTE *)&v22 & 1) << 7) | 0x20;
            Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v24);
              if ( Instance >= 0 )
              {
                v10 = *((_DWORD *)this + 22);
                v23 = 0LL;
                CreateScopeTreeRootFilter(v9, v10, &v23);
                Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, __int64, void *))(*v1)->lpVtbl[2].QueryInterface)(
                             *v1,
                             v24,
                             v9,
                             2LL,
                             v23);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))(*v1)->lpVtbl[5].QueryInterface)(
                               *v1,
                               v24,
                               0LL);
                SafeRelease<IUpdatableItemSet>((__int64 *)&v23);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
              }
              CoTaskMemFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*((_BYTE *)this + 88) & 8) != 0 )
                {
                  Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
                  if ( Instance < 0 )
                    return (unsigned int)Instance;
                  v12 = (IUnknown *)*((_QWORD *)this + 23);
                  v25 = 0LL;
                  CreateSubQueryRootFilter(v11, v12, &v25);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, struct IShellItemFilter *))(*v1)->lpVtbl[2].QueryInterface)(
                               *v1,
                               *((_QWORD *)this + 23),
                               224LL,
                               0LL,
                               v25);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v1)->lpVtbl[5].QueryInterface)(
                                 *v1,
                                 *((_QWORD *)this + 23),
                                 0LL);
                  SafeRelease<IUpdatableItemSet>((__int64 *)&v25);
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
