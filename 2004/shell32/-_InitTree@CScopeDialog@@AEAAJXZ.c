/*
 * XREFs of ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x180206F00
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180207954 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D6EC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_ed7d374fb52c6065751396790e64e3f6_::operator() @ 0x18020366C (_lambda_ed7d374fb52c6065751396790e64e3f6_--operator().c)
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x1802039EC (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x180203AA4 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x180205A2C (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CScopeDialog@@AEAAKXZ @ 0x18020699C (-_GetEnumFlags@CScopeDialog@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScopeDialog::_InitTree(CScopeDialog *this)
{
  IUnknown **v2; // rsi
  int Instance; // ebx
  HWND DlgItem; // rax
  int v5; // eax
  HWND *v6; // r14
  CScopeDialog *v7; // rcx
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rcx
  CScopeDialog *v12; // [rsp+40h] [rbp-29h] BYREF
  int v13[2]; // [rsp+48h] [rbp-21h] BYREF
  int v14; // [rsp+54h] [rbp-15h]
  unsigned int v15[2]; // [rsp+58h] [rbp-11h] BYREF
  const char *v16; // [rsp+60h] [rbp-9h]
  const char *v17; // [rsp+68h] [rbp-1h]
  __int16 v18; // [rsp+70h] [rbp+7h]
  void *v19; // [rsp+78h] [rbp+Fh] BYREF
  void *v20; // [rsp+80h] [rbp+17h] BYREF
  struct IShellItemFilter *v21; // [rsp+88h] [rbp+1Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp+27h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = (IUnknown **)((char *)this + 64);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               (LPVOID *)this + 8);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v2)->lpVtbl[1].AddRef)(
                 *v2,
                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                 (char *)this + 128);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 256);
      if ( DlgItem )
      {
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        v12 = this;
        *(_QWORD *)v15 = retaddr;
        v16 = "shell\\shell32\\scopedialog.cpp";
        v17 = "ScopeDialog_NSCInit";
        v18 = 1820;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
          1u,
          0x80u);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
        v5 = lambda_ed7d374fb52c6065751396790e64e3f6_::operator()((__int64)&v12);
        if ( v5 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v5,
            (__int64)v13,
            (struct wil::ThreadErrorContext *)0x9EA665,
            (__int64)v15);
        if ( *(_QWORD *)v13 )
          *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v2)->lpVtbl[1].QueryInterface)(
                     *v2,
                     *((_QWORD *)this + 6),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v6 = (HWND *)((char *)this + 80);
          Instance = IUnknown_GetWindow(*v2, (HWND *)this + 10);
          if ( Instance >= 0 )
          {
            SetWindowPos(*v6, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v6);
            if ( (*((_BYTE *)this + 88) & 2) != 0 )
            {
LABEL_22:
              if ( Instance >= 0 )
              {
                v10 = *((_QWORD *)this + 17);
                if ( v10 )
                  return (unsigned int)(*(__int64 (__fastcall **)(__int64, CScopeDialog *))(*(_QWORD *)v10 + 32LL))(
                                         v10,
                                         this);
              }
              return (unsigned int)Instance;
            }
            v8 = CScopeDialog::_GetEnumFlags(v7) | 0x20;
            Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v20);
              if ( Instance >= 0 )
              {
                v19 = 0LL;
                CreateScopeTreeRootFilter(v8, *((_DWORD *)this + 22), &v19);
                Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, __int64, void *))(*v2)->lpVtbl[2].QueryInterface)(
                             *v2,
                             v20,
                             v8,
                             2LL,
                             v19);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                               *v2,
                               v20,
                               0LL);
                SafeRelease<IUpdatableItemSet>((__int64 *)&v19);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
              }
              CoTaskMemFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*((_BYTE *)this + 88) & 8) != 0 )
                {
                  Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
                  if ( Instance < 0 )
                    return (unsigned int)Instance;
                  v21 = 0LL;
                  CreateSubQueryRootFilter(v9, *((IUnknown **)this + 23), &v21);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, struct IShellItemFilter *))(*v2)->lpVtbl[2].QueryInterface)(
                               *v2,
                               *((_QWORD *)this + 23),
                               224LL,
                               0LL,
                               v21);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                                 *v2,
                                 *((_QWORD *)this + 23),
                                 0LL);
                  SafeRelease<IUpdatableItemSet>((__int64 *)&v21);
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
