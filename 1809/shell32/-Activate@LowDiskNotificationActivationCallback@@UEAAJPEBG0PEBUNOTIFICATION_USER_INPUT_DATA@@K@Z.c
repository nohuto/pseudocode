/*
 * XREFs of ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18020C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801F6AA8 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020B7D0 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_28caac1b7ed8afc5202947c83c6138cd___ @ 0x18020BA20 (Windows--Internal--ComTaskPool--QueueTask__lambda_28caac1b7ed8afc5202947c83c6138cd___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___ @ 0x18020BAB4 (Windows--Internal--ComTaskPool--QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___.c)
 *     ??$StorageToastClicks@KAEAJH@Shell32LoggingTelemetry@@SAX$$QEAKAEAJ$$QEAH@Z @ 0x18020BC68 (--$StorageToastClicks@KAEAJH@Shell32LoggingTelemetry@@SAX$$QEAKAEAJ$$QEAH@Z.c)
 *     ??$StorageToastClicks@KHAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAHAEAK@Z @ 0x18020BD40 (--$StorageToastClicks@KHAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAHAEAK@Z.c)
 *     ??$StorageToastClicks@KHH@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAH1@Z @ 0x18020BE18 (--$StorageToastClicks@KHH@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAH1@Z.c)
 *     ??$StorageToastClicks@KJAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAJAEAK@Z @ 0x18020BEF8 (--$StorageToastClicks@KJAEAK@Shell32LoggingTelemetry@@SAX$$QEAK$$QEAJAEAK@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18020C2A8 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP_ea_18020C2A8.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x18020C438 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z @ 0x18020D500 (-StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall LowDiskNotificationActivationCallback::Activate(
        LowDiskNotificationActivationCallback *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4)
{
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  signed int v9; // eax
  unsigned int v10; // ebx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  signed int v22; // eax
  int v23; // eax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h]
  HSTRING_HEADER v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  HSTRING_HEADER v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h]
  _QWORD v30[40]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int ActivationFactory; // [rsp+1D0h] [rbp+D0h] BYREF
  int v32; // [rsp+1D8h] [rbp+D8h] BYREF
  int v33; // [rsp+1E0h] [rbp+E0h] BYREF
  int v34[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  LPVOID ppv; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v36; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v37[2]; // [rsp+200h] [rbp+100h] BYREF
  _OWORD v38[20]; // [rsp+210h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_Yes", -1, 0) == 2 )
  {
    ActivationFactory = 0;
    v33 = 0;
    v32 = 0;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,int,int>((__int64)&v32, &v33, (int *)&ActivationFactory);
    wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v38,
      (__int64)"WinOldLowStorageCleanup");
    *(_QWORD *)&v38[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::StartActivity(
      (Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v38,
      a3);
    wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v30,
      (__int64)v38);
    v30[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___();
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v30);
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v38);
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:StoragePolicies_ReminderToast", -1, 0) == 2 )
  {
    v32 = 1;
    v5 = _RegSetKeyValue(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
           L"OptOutButtonClicked",
           4u,
           (BYTE *)&v32,
           4u);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    v33 = v5;
    v32 = 1;
    ActivationFactory = 1;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,int>(
      (__int64)&ActivationFactory,
      (__int64)&v33,
      &v32);
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:LaunchStoragePolicies", -1, 0) == 2 )
  {
    *(_QWORD *)v34 = 0LL;
    v37[0] = 0LL;
    ppv = 0LL;
    v36 = 0LL;
    ActivationFactory = 0;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                          v25,
                          v37);
    if ( (ActivationFactory & 0x80000000) == 0 )
    {
      v6 = v37[0];
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v27 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v26, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v6 + 48LL))(v6, v27, &ppv);
      if ( (ActivationFactory & 0x80000000) == 0 )
      {
        v29 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v28, L"Windows.System.Launcher", 0x18u, 0x17u);
        v7 = v29;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v34);
        ActivationFactory = RoGetActivationFactory(v7, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, v34);
        if ( (ActivationFactory & 0x80000000) == 0 )
        {
          v8 = *(_QWORD *)v34;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
          v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, ppv, &v36);
          if ( v9 >= 0 )
            v9 = 0;
          ActivationFactory = v9;
        }
      }
    }
    v32 = 0;
    v33 = 2;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,int>(
      (__int64)&v33,
      (__int64)&ActivationFactory,
      &v32);
    v10 = ActivationFactory;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v37);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v34);
    goto LABEL_15;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:LaunchSystemStorage", -1, 0) == 2 )
  {
    ppv = 0LL;
    v12 = *(_OWORD *)L"tingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v32 = 0;
    v38[0] = *(_OWORD *)L"page=SettingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    ActivationFactory = 0;
    v13 = *(_OWORD *)L"eStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[1] = v12;
    v14 = *(_OWORD *)L"SenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[2] = v13;
    v15 = *(_OWORD *)L"rageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[3] = v14;
    v16 = *(_OWORD *)L"view&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[4] = v15;
    v17 = *(_OWORD *)L"get=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v38[5] = v16;
    v38[6] = v17;
    v38[7] = *(_OWORD *)L"emSettings_StorageSense_SystemDrive&invoke=true";
    v18 = *(_OWORD *)L"geSense_SystemDrive&invoke=true";
    v38[8] = *(_OWORD *)L"gs_StorageSense_SystemDrive&invoke=true";
    v19 = *(_OWORD *)L"SystemDrive&invoke=true";
    v38[9] = v18;
    v20 = *(_OWORD *)L"ive&invoke=true";
    v38[10] = v19;
    v21 = *(_OWORD *)L"ke=true";
    v38[11] = v20;
    v38[12] = v21;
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
        v22 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _OWORD *, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                v38,
                0LL,
                &v32);
        if ( v22 >= 0 )
          v22 = 0;
        ActivationFactory = v22;
      }
    }
    v33 = 0;
    v34[0] = 3;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,int>(
      (__int64)v34,
      (__int64)&ActivationFactory,
      &v33);
    v10 = ActivationFactory;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_15:
    if ( (v10 & 0x80000000) != 0 )
      return 0LL;
    return v10;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:CloudAgeOut_Enable", -1, 0) != 2 )
  {
    if ( CompareStringOrdinal(a3, -1, L"command:CloudAgeOut_Dismiss", -1, 0) == 2 )
    {
      ActivationFactory = 0;
      SHRegGetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"CloudConsentToastCount",
        &ActivationFactory);
      v34[0] = 1223;
      v32 = 4;
      Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long,unsigned long &>(
        (__int64)&v32,
        (__int64)v34,
        (__int64)&ActivationFactory);
    }
    return 0LL;
  }
  ActivationFactory = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"CloudConsentToastCount",
    &ActivationFactory);
  v34[0] = 0;
  v32 = 4;
  Shell32LoggingTelemetry::StorageToastClicks<unsigned long,int,unsigned long &>(
    (__int64)&v32,
    v34,
    (__int64)&ActivationFactory);
  v34[0] = 3;
  _RegSetKeyValue(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"CloudConsentToastCount",
    4u,
    (BYTE *)v34,
    4u);
  v34[0] = 1;
  _RegSetKeyValue(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"CloudfilePolicyConsent",
    4u,
    (BYTE *)v34,
    4u);
  v23 = Windows::Internal::ComTaskPool::QueueTask__lambda_28caac1b7ed8afc5202947c83c6138cd___();
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1665LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v23);
    return v10;
  }
  return 0LL;
}
