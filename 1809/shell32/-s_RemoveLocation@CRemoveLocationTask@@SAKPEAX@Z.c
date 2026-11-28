/*
 * XREFs of ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1804D88A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804C707C (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804C84E4 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804CE004 (--1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x1804CF14C (-StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 *     LibraryEnsureSaveLocation @ 0x1804D5CF4 (LibraryEnsureSaveLocation.c)
 *     SaveLibraryToItem @ 0x1804D5E38 (SaveLibraryToItem.c)
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x1804D85F4 (--_GCRemoveLocationTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CRemoveLocationTask::s_RemoveLocation(LPCITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  struct CLibrarySaveOperation *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  struct IUnknown *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  void *v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[40]; // [rsp+70h] [rbp-90h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_Library_RemoveLocationThread_Start, a3);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"RemoveLibraryLocation");
  v17[0] = &LibraryTelemetry::RemoveLibraryLocation::`vftable';
  LibraryTelemetry::RemoveLibraryLocation::StartActivity((__int64)v17, 1);
  v4 = SHCreateItemFromIDList(a1[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
           &v12);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, &v16);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *))(*(_QWORD *)v16 + 24LL))(
               v16,
               0LL,
               &BHID_SFObject,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v10->lpVtbl[5].Release)(v10, v12);
          if ( v4 >= 0 )
          {
            LibraryEnsureSaveLocation((__int64)v10);
            v4 = SHCreateItemFromIDList(*a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
            if ( v4 >= 0 )
            {
              v11 = 0LL;
              if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v12 + 112LL))(
                     v12,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v14) >= 0 )
              {
                STORAGE_SHCreateShellItemArrayFromShellItem(v14, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v11);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
              v4 = SaveLibraryToItem(v5, v10, (IUnknown *)v15, v6, (__int64)&v10, v11);
              if ( v4 >= 0 )
                SHChangeNotify(16, 0x3000u, a1[1], 0LL);
              SafeRelease<IShellItemArray>(&v11);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CRemoveLocationTask::`scalar deleting destructor'((LPVOID *)a1);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v17, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, (__int64)&ShellTask_Library_RemoveLocationThread_Stop, v8);
  LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation((LibraryTelemetry::RemoveLibraryLocation *)v17);
  return 0LL;
}
