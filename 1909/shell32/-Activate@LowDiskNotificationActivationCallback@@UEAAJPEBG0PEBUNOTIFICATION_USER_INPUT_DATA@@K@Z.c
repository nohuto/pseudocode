/*
 * XREFs of ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18020F400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004D2F0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F9584 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020E210 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___ @ 0x18020E468 (Windows--Internal--ComTaskPool--QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_711efbf800da47e728d88bbc45753d76___ @ 0x18020E4F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_711efbf800da47e728d88bbc45753d76___.c)
 *     ??$StorageToastClicks@KAEAJH@Shell32LoggingTelemetry@@SAX$$QEAKAEAJ$$QEAH@Z @ 0x18020E6B0 (--$StorageToastClicks@KAEAJH@Shell32LoggingTelemetry@@SAX$$QEAKAEAJ$$QEAH@Z.c)
 *     ??$StorageToastClicks@KHAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAHAEAK@Z @ 0x18020E788 (--$StorageToastClicks@KHAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAHAEAK@Z.c)
 *     ??$StorageToastClicks@KHH@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAH1@Z @ 0x18020E860 (--$StorageToastClicks@KHH@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAH1@Z.c)
 *     ??$StorageToastClicks@KJAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAJAEAK@Z @ 0x18020E940 (--$StorageToastClicks@KJAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAJAEAK@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18020ECF0 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param_ea_18020ECF0.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x18020EE80 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z @ 0x18020FF0C (-StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall LowDiskNotificationActivationCallback::Activate(
        LowDiskNotificationActivationCallback *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4)
{
  int v5; // r9d
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  signed int v11; // eax
  unsigned int v12; // ebx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  signed int v24; // eax
  int v25; // eax
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h]
  HSTRING_HEADER v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h]
  HSTRING_HEADER v30; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  _QWORD v32[40]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int ActivationFactory; // [rsp+1D8h] [rbp+D0h] BYREF
  int v34; // [rsp+1DCh] [rbp+D4h] BYREF
  int v35; // [rsp+1E0h] [rbp+D8h] BYREF
  LPVOID ppv; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v37; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v38; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v39; // [rsp+200h] [rbp+F8h] BYREF
  _OWORD v40[20]; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_Yes", -1, 0) != 2 )
  {
    if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_No", -1, 0) == 2 )
    {
      v5 = 7;
      v6 = L"NumWinOldLowStorageNotify";
      v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking";
      goto LABEL_29;
    }
    if ( CompareStringOrdinal(a3, -1, L"command:StoragePolicies_ReminderToast", -1, 0) == 2 )
    {
      v35 = SHRegSetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
              L"OptOutButtonClicked",
              1);
      v34 = 1;
      ActivationFactory = 1;
      Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,int>(
        (__int64)&ActivationFactory,
        (__int64)&v35,
        &v34);
      return 0LL;
    }
    if ( CompareStringOrdinal(a3, -1, L"command:LaunchStoragePolicies", -1, 0) == 2 )
    {
      v37 = 0LL;
      v39 = 0LL;
      ppv = 0LL;
      v38 = 0LL;
      v27 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Uri",
        0x17u,
        0x16u);
      ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                            v27,
                            &v39);
      if ( (ActivationFactory & 0x80000000) == 0 )
      {
        v8 = v39;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        v29 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v28, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 48LL))(
                              v8,
                              v29,
                              &ppv);
        if ( (ActivationFactory & 0x80000000) == 0 )
        {
          v31 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v30, L"Windows.System.Launcher", 0x18u, 0x17u);
          v9 = v31;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
          ActivationFactory = RoGetActivationFactory(v9, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v37);
          if ( (ActivationFactory & 0x80000000) == 0 )
          {
            v10 = v37;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
            v11 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, ppv, &v38);
            if ( v11 >= 0 )
              v11 = 0;
            ActivationFactory = v11;
          }
        }
      }
      v34 = 0;
      v35 = 2;
      Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,int>(
        (__int64)&v35,
        (__int64)&ActivationFactory,
        &v34);
      v12 = ActivationFactory;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
    }
    else
    {
      if ( CompareStringOrdinal(a3, -1, L"command:LaunchSystemStorage", -1, 0) != 2 )
      {
        if ( CompareStringOrdinal(a3, -1, L"command:CloudAgeOut_Enable", -1, 0) != 2 )
        {
          if ( CompareStringOrdinal(a3, -1, L"command:CloudAgeOut_Dismiss", -1, 0) != 2 )
            return 0LL;
          ActivationFactory = 0;
          SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            L"CloudConsentToastCount",
            &ActivationFactory);
          LODWORD(v37) = 1223;
          v34 = 4;
          Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long,unsigned long &>(
            (__int64)&v34,
            (__int64)&v37,
            (__int64)&ActivationFactory);
          v5 = 3;
          v6 = L"CloudConsentToastCount";
          v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy";
LABEL_29:
          SHRegSetDWORD(HKEY_CURRENT_USER, v7, v6, v5);
          return 0LL;
        }
        ActivationFactory = 0;
        SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"CloudConsentToastCount",
          &ActivationFactory);
        LODWORD(v37) = 0;
        v34 = 4;
        Shell32LoggingTelemetry::StorageToastClicks<unsigned long,int,unsigned long &>(
          (__int64)&v34,
          (int *)&v37,
          (__int64)&ActivationFactory);
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"CloudConsentToastCount",
          3);
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"CloudfilePolicyConsent",
          1);
        v25 = Windows::Internal::ComTaskPool::QueueTask__lambda_711efbf800da47e728d88bbc45753d76___();
        v12 = v25;
        if ( v25 >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6F5,
          (__int64)"shell\\shell32\\lowdisk.cpp",
          (const char *)(unsigned int)v25);
        return v12;
      }
      ppv = 0LL;
      v14 = *(_OWORD *)L"tingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
      v34 = 0;
      v40[0] = *(_OWORD *)L"page=SettingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
      v15 = *(_OWORD *)L"eStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
      v40[1] = v14;
      v16 = *(_OWORD *)L"SenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
      v40[2] = v15;
      v17 = *(_OWORD *)L"rageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
      v40[3] = v16;
      v18 = *(_OWORD *)L"view&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
      v40[4] = v17;
      v19 = *(_OWORD *)L"get=SystemSettings_StorageSense_SystemDrive&invoke=true";
      v40[5] = v18;
      v40[6] = v19;
      v40[7] = *(_OWORD *)L"emSettings_StorageSense_SystemDrive&invoke=true";
      v20 = *(_OWORD *)L"geSense_SystemDrive&invoke=true";
      v40[8] = *(_OWORD *)L"gs_StorageSense_SystemDrive&invoke=true";
      v21 = *(_OWORD *)L"SystemDrive&invoke=true";
      v40[9] = v20;
      v22 = *(_OWORD *)L"ive&invoke=true";
      v40[10] = v21;
      v23 = *(_OWORD *)L"ke=true";
      v40[11] = v22;
      v40[12] = v23;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      ActivationFactory = CoCreateInstance(
                            &CLSID_ApplicationActivationManager,
                            0LL,
                            4u,
                            &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                            &ppv);
      if ( (ActivationFactory & 0x80000000) == 0 )
      {
        ActivationFactory = CoAllowSetForegroundWindow((IUnknown *)ppv, 0LL);
        if ( (ActivationFactory & 0x80000000) == 0 )
        {
          v24 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _OWORD *, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                  v40,
                  0LL,
                  &v34);
          if ( v24 >= 0 )
            v24 = 0;
          ActivationFactory = v24;
        }
      }
      v35 = 0;
      LODWORD(v37) = 3;
      Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,int>(
        (__int64)&v37,
        (__int64)&ActivationFactory,
        &v35);
      v12 = ActivationFactory;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    if ( (v12 & 0x80000000) != 0 )
      return 0LL;
    return v12;
  }
  ActivationFactory = 0;
  v35 = 0;
  v34 = 0;
  Shell32LoggingTelemetry::StorageToastClicks<unsigned long,int,int>((__int64)&v34, &v35, (int *)&ActivationFactory);
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v40,
    (__int64)"WinOldLowStorageCleanup");
  *(_QWORD *)&v40[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::StartActivity(
    (Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v40,
    a3);
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)v40);
  v32[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
  Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___();
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v32);
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v40);
  return 0LL;
}
