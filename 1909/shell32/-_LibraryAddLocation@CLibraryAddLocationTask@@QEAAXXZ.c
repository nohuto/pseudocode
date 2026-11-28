/*
 * XREFs of ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804D7D6C
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x1804D8090 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007A4E8 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x18020EE20 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804C9CD4 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1804D4DE0 (-CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1804D4E34 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 *     CommitLibraryChanges @ 0x1804D5AB0 (CommitLibraryChanges.c)
 *     CreateProgressDialog @ 0x1804D5CC0 (CreateProgressDialog.c)
 *     LaunchCFDForLibrary @ 0x1804D666C (LaunchCFDForLibrary.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1804D7C10 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1804D80E8 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 *     EnumShellBrowsers @ 0x1804E719C (EnumShellBrowsers.c)
 *     INamedPropertyStore_GetBool @ 0x1804EE7DC (INamedPropertyStore_GetBool.c)
 */

void __fastcall CLibraryAddLocationTask::_LibraryAddLocation(CLibraryAddLocationTask *this)
{
  _DWORD *v1; // r8
  __int64 v3; // rdx
  __int64 v4; // r8
  int ProgressDialog; // ebx
  const ITEMIDLIST *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const ITEMIDLIST *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct CLibrarySaveOperation *v16; // [rsp+38h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-31h] BYREF
  void *ppv; // [rsp+48h] [rbp-29h] BYREF
  __int64 v19; // [rsp+50h] [rbp-21h] BYREF
  __int64 v20; // [rsp+58h] [rbp-19h] BYREF
  int v21; // [rsp+60h] [rbp-11h] BYREF
  LPVOID v22[4]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v23; // [rsp+88h] [rbp+17h] BYREF
  __int64 v24; // [rsp+98h] [rbp+27h]
  int v25; // [rsp+A0h] [rbp+2Fh]
  __int64 v26; // [rsp+A8h] [rbp+37h]

  v1 = (_DWORD *)*((_QWORD *)this + 11);
  if ( *v1 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v22,
      (CLibraryAddLocationTask *)((char *)this + 40),
      (const struct wil::details::StoredCallContextInfo *)(v1 + 10));
  }
  else
  {
    memset_0(v22, 0, sizeof(v22));
    v24 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v23 = 0LL;
  }
  v16 = 0LL;
  ProgressDialog = -2147418113;
  v6 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    ProgressDialog = SHCreateItemFromIDList(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( ProgressDialog < 0 )
      goto LABEL_32;
    ProgressDialog = CLibrarySaveOperation::CreateForExistingLibrary((IUnknown *)ppv, &v16);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    v8 = *((_QWORD *)this + 1);
    if ( !v8 )
      goto LABEL_32;
    ProgressDialog = CLibrarySaveOperation::CreateForNewLibrary(v8, v3, v4, (IUnknown **)&v16);
  }
  if ( ProgressDialog >= 0 )
  {
    ppv = 0LL;
    v9 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
    if ( v9 )
    {
      ProgressDialog = SHCreateItemFromIDList(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    }
    else
    {
      ProgressDialog = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)v16 + 3), v7, &punk);
      if ( ProgressDialog < 0 )
      {
LABEL_31:
        (*(void (__fastcall **)(struct CLibrarySaveOperation *))(*(_QWORD *)v16 + 16LL))(v16);
        goto LABEL_32;
      }
      ProgressDialog = LaunchCFDForLibrary(
                         *(_QWORD *)this,
                         *((struct IShellItem **)v16 + 3),
                         (__int64)punk,
                         (__int64)&ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( ProgressDialog >= 0 )
    {
      ProgressDialog = CreateProgressDialog(0x8770u, 0x8777u, v10, (__int64)&punk);
      if ( ProgressDialog >= 0 )
      {
        ProgressDialog = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(
                           punk,
                           *(_QWORD *)this,
                           0LL,
                           32LL,
                           0LL);
        if ( ProgressDialog >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
            McTemplateU0(v11, &PerfTrack_LibraryLocation_AddedToLib_Start, v12);
          v21 = 1;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)v16 + 3) + 24LL))(
                 *((_QWORD *)v16 + 3),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 &v20) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v20 + 96LL))(
                   v20,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v19) >= 0 )
            {
              INamedPropertyStore_GetBool(v19, v13, &v21);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          ProgressDialog = CommitLibraryChanges(punk, (__int64)v16, (__int64)ppv);
          if ( ProgressDialog >= 0 )
          {
            CLibraryAddLocationTask::_ExpandInNavigationPane(this, *((struct IShellItem **)v16 + 3));
            if ( !v21 )
              EnumShellBrowsers(ResetViewSettingsCallback, *((_QWORD *)v16 + 3));
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
            McTemplateU0(v14, &PerfTrack_LibraryLocation_AddedToLib_Stop, v15);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    goto LABEL_31;
  }
LABEL_32:
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)this + 40,
    ProgressDialog);
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v23);
  wil::details::StoredCallContextInfo::ClearMessage(v22);
}
