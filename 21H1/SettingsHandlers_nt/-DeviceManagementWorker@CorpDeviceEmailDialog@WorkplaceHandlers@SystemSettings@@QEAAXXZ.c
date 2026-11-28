/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801463F0
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801463E0 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B3A70 (McGenEventWrite_EventWriteTransfer.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801472B0 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180147844 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x180147E14 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x180147EC8 (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_20H2_Narratorbug@@@details@wil@@QEAA_NXZ @ 0x18014A728 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Hub_20H2_Narratorbug@@@details@wi.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18014AB08 (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18014ABA8 (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18014AC48 (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18014ACE8 (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x18014AD88 (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18014AE04 (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18014AEA4 (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18014AF44 (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x18014C920 (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  char *v2; // rsi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  _DWORD *v6; // rdi
  int v7; // eax
  char v8; // al
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rdx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  int v14; // edi
  __int64 v15; // r8
  const EVENT_DESCRIPTOR *v16; // rdx
  ULONG v17; // r9d
  __int64 v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  char IsEnabled; // al
  const WCHAR *v23; // rdi
  const WCHAR *v24; // rsi
  const unsigned __int16 *v25; // r9
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // rdx
  int v28; // esi
  __int64 v29; // r8
  int *v30; // rax
  __int64 v31; // r8
  int *v32; // rax
  __int64 v33; // r8
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  int v37; // eax
  int v38; // eax
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  int v42; // eax
  const WCHAR *v43; // rdi
  const WCHAR *v44; // rdx
  const unsigned __int16 *v45; // r9
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // rdx
  int v48; // eax
  __int64 v49; // r8
  int v50; // r12d
  __int64 v51; // r8
  int DiscoveryService; // [rsp+68h] [rbp-39h] BYREF
  int v53; // [rsp+70h] [rbp-31h] BYREF
  int v54; // [rsp+74h] [rbp-2Dh]
  int v55; // [rsp+78h] [rbp-29h] BYREF
  unsigned int v56; // [rsp+80h] [rbp-21h] BYREF
  int v57; // [rsp+84h] [rbp-1Dh] BYREF
  const unsigned __int16 *v58; // [rsp+88h] [rbp-19h] BYREF
  int v59; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v60[2]; // [rsp+98h] [rbp-9h] BYREF
  int *p_DiscoveryService; // [rsp+A8h] [rbp+7h]
  __int64 v62; // [rsp+B0h] [rbp+Fh]
  int *v63; // [rsp+B8h] [rbp+17h]
  __int64 v64; // [rsp+C0h] [rbp+1Fh]

  v56 = 0;
  if ( *((_BYTE *)this + 321) )
  {
    v2 = (char *)this + 448;
    v3 = (void *)*((_QWORD *)this + 56);
    if ( v3 )
    {
      CoTaskMemFree(v3);
      *(_QWORD *)v2 = 0LL;
    }
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    v4 = (void *)*((_QWORD *)this + 63);
    if ( v4 )
    {
      CoTaskMemFree(v4);
      *((_QWORD *)this + 63) = 0LL;
    }
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    v5 = (void *)*((_QWORD *)this + 60);
    if ( v5 )
    {
      CoTaskMemFree(v5);
      *((_QWORD *)this + 60) = 0LL;
    }
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v6 = (_DWORD *)((char *)this + 472);
    v7 = DiscoverEndpointEx(
           0LL,
           *((_QWORD *)this + 53),
           *((_QWORD *)this + 33),
           3LL,
           16,
           &v56,
           (char *)this + 472,
           (char *)this + 480,
           (char *)this + 504,
           v2,
           0LL);
    DiscoveryService = v7;
    goto LABEL_9;
  }
  if ( *((_BYTE *)this + 322) )
  {
    v2 = (char *)this + 448;
    v11 = (void *)*((_QWORD *)this + 56);
    if ( v11 )
    {
      CoTaskMemFree(v11);
      *(_QWORD *)v2 = 0LL;
    }
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    v12 = (void *)*((_QWORD *)this + 63);
    if ( v12 )
    {
      CoTaskMemFree(v12);
      *((_QWORD *)this + 63) = 0LL;
    }
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    v13 = (void *)*((_QWORD *)this + 60);
    if ( v13 )
    {
      CoTaskMemFree(v13);
      *((_QWORD *)this + 60) = 0LL;
    }
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 36),
                         *((_QWORD *)this + 33),
                         3LL,
                         16,
                         &v56,
                         (char *)this + 472,
                         (char *)this + 480,
                         (char *)this + 504,
                         v2,
                         0LL);
    if ( DiscoveryService >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v8 = *((_BYTE *)this + 320);
      goto LABEL_26;
    }
    goto LABEL_76;
  }
  if ( *((_BYTE *)this + 331) )
  {
    DiscoveryService = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 64LL, &v58, &v59);
    if ( DiscoveryService < 0 )
    {
LABEL_32:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>(&DiscoveryService);
      v9 = L"IsAdvancedEnrollment";
      *((_BYTE *)this + 316) = 1;
      goto LABEL_13;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v58,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_34:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(v18, &DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v2 = (char *)this + 448;
    v19 = (void *)*((_QWORD *)this + 56);
    if ( v19 )
    {
      CoTaskMemFree(v19);
      *(_QWORD *)v2 = 0LL;
    }
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    v20 = (void *)*((_QWORD *)this + 63);
    if ( v20 )
    {
      CoTaskMemFree(v20);
      *((_QWORD *)this + 63) = 0LL;
    }
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    v21 = (void *)*((_QWORD *)this + 60);
    if ( v21 )
    {
      CoTaskMemFree(v21);
      v21 = 0LL;
      *((_QWORD *)this + 60) = 0LL;
    }
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v6 = (_DWORD *)((char *)this + 472);
    v7 = DiscoverEndpointEx(
           0LL,
           *((_QWORD *)this + 53),
           *((_QWORD *)this + 33),
           3LL,
           (_DWORD)v21,
           &v56,
           (char *)this + 472,
           (char *)this + 480,
           (char *)this + 504,
           (char *)this + 448,
           v21);
    DiscoveryService = v7;
    if ( v7 != -2145910766 )
    {
LABEL_9:
      if ( v7 >= 0 )
      {
        CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
        v8 = *((_BYTE *)this + 320);
        if ( v8 )
          goto LABEL_106;
        if ( !*v6 )
        {
LABEL_12:
          *((_BYTE *)this + 320) = 1;
          v9 = L"IsOnPremEnrollment";
LABEL_13:
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, v9);
LABEL_14:
          SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
          *((_BYTE *)this + 326) = 1;
LABEL_15:
          v10 = L"CorpDeviceManagementDialogErrorText";
LABEL_16:
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, v10);
          return;
        }
LABEL_26:
        if ( !v8 )
          goto LABEL_27;
LABEL_106:
        if ( !**((_WORD **)this + 47) )
        {
          SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
          *((_BYTE *)this + 329) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CorpDeviceManagementDialogErrorText");
        }
        goto LABEL_108;
      }
LABEL_76:
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
      goto LABEL_14;
    }
    goto LABEL_94;
  }
  if ( *((_BYTE *)this + 323) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl);
    *((_BYTE *)this + 317) = 1;
    if ( IsEnabled )
    {
      v23 = L"EnrollmentInProgress";
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress");
      *((_BYTE *)this + 323) = 0;
      v24 = L"IsUntrustedCert";
    }
    else
    {
      *((_BYTE *)this + 323) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsUntrustedCert");
      v23 = L"EnrollmentInProgress";
      v24 = L"EnrollmentInProgress";
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, v24);
    v25 = (const unsigned __int16 *)*((_QWORD *)this + 47);
    v26 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v27 = (const unsigned __int16 *)*((_QWORD *)this + 33);
    v55 = 0;
    DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
                         this,
                         v27,
                         v26,
                         v25,
                         1,
                         v56,
                         (enum _CorpDeviceResult *)&v55);
    v28 = DiscoveryService;
    if ( DiscoveryService == -2145910768 )
    {
      CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
      if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      {
LABEL_51:
        *((_BYTE *)this + 317) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress");
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
        *((_BYTE *)this + 315) = 0;
        *((_BYTE *)this + 325) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment");
        v10 = L"EnrollmentInternetError";
        goto LABEL_16;
      }
      v53 = 0;
      p_DiscoveryService = &DiscoveryService;
      v30 = &v53;
      DiscoveryService = -2145910768;
LABEL_50:
      v63 = v30;
      v64 = 4LL;
      v62 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        &CorpDeviceManagementResult,
        v29,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v60);
      goto LABEL_51;
    }
    if ( DiscoveryService >= 0 )
    {
      if ( v55 == 3 )
      {
        v53 = 0;
        v60[0] = &v53;
        v54 = 3;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
          &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
          v60);
        CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
        if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
        {
          DiscoveryService = 0;
          p_DiscoveryService = &v53;
          v53 = v28;
          v63 = &DiscoveryService;
          v62 = 4LL;
          v64 = 4LL;
          McGenEventWrite_EventWriteTransfer(
            MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
            &CorpDeviceManagementResult,
            v33,
            3u,
            (PEVENT_DATA_DESCRIPTOR)v60);
        }
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl) )
      {
        *((_BYTE *)this + 318) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentFinished");
        *((_BYTE *)this + 317) = 0;
      }
      else
      {
        *((_BYTE *)this + 317) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress");
        *((_BYTE *)this + 318) = 1;
        v23 = L"EnrollmentFinished";
      }
      v10 = v23;
      goto LABEL_16;
    }
    DiscoveryService = -2145910768;
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
    {
LABEL_56:
      *((_BYTE *)this + 317) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress");
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 315) = 0;
      *((_BYTE *)this + 324) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment");
      v10 = L"EnrollmentError";
      goto LABEL_16;
    }
    DiscoveryService = 0;
    p_DiscoveryService = &v53;
    v32 = &DiscoveryService;
    v53 = -2145910768;
LABEL_55:
    v63 = v32;
    v64 = 4LL;
    v62 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &CorpDeviceManagementResult,
      v31,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v60);
    goto LABEL_56;
  }
  if ( *((_BYTE *)this + 316) && **((_WORD **)this + 36) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v2 = (char *)this + 448;
    v34 = (void *)*((_QWORD *)this + 56);
    if ( v34 )
    {
      CoTaskMemFree(v34);
      *(_QWORD *)v2 = 0LL;
    }
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    v35 = (void *)*((_QWORD *)this + 63);
    if ( v35 )
    {
      CoTaskMemFree(v35);
      *((_QWORD *)this + 63) = 0LL;
    }
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    v36 = (void *)*((_QWORD *)this + 60);
    if ( v36 )
    {
      CoTaskMemFree(v36);
      *((_QWORD *)this + 60) = 0LL;
    }
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v37 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 36),
            *((_QWORD *)this + 33),
            3LL,
            0,
            &v56,
            (char *)this + 472,
            (char *)this + 480,
            (char *)this + 504,
            (char *)this + 448,
            0LL);
    DiscoveryService = v37;
    if ( v37 == -2145910766 )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 315) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment");
      v10 = L"IsUntrustedCert";
      *((_BYTE *)this + 322) = 1;
      goto LABEL_16;
    }
    if ( v37 < 0 )
      goto LABEL_76;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         *((const unsigned __int16 **)this + 36),
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService >= 0 )
    {
      v8 = *((_BYTE *)this + 320);
      if ( !v8 && !*((_DWORD *)this + 118) )
        goto LABEL_12;
      goto LABEL_26;
    }
    goto LABEL_34;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  v38 = FindDiscoveryService(*((const unsigned __int16 **)this + 33), &v58, &v59);
  DiscoveryService = v38;
  if ( v38 == -2145910758 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 424,
      v58,
      0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 331) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsInsecureRedirect");
    *((_BYTE *)this + 315) = 0;
LABEL_84:
    v10 = L"IsStandardEnrollment";
    goto LABEL_16;
  }
  if ( v38 < 0 )
    goto LABEL_32;
  CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 424,
                       v58,
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
    goto LABEL_34;
  v2 = (char *)this + 448;
  v39 = (void *)*((_QWORD *)this + 56);
  if ( v39 )
  {
    CoTaskMemFree(v39);
    *(_QWORD *)v2 = 0LL;
  }
  *((_QWORD *)this + 57) = -1LL;
  *((_QWORD *)this + 58) = -1LL;
  v40 = (void *)*((_QWORD *)this + 63);
  if ( v40 )
  {
    CoTaskMemFree(v40);
    *((_QWORD *)this + 63) = 0LL;
  }
  *((_QWORD *)this + 64) = -1LL;
  *((_QWORD *)this + 65) = -1LL;
  v41 = (void *)*((_QWORD *)this + 60);
  if ( v41 )
  {
    CoTaskMemFree(v41);
    v41 = 0LL;
    *((_QWORD *)this + 60) = 0LL;
  }
  *((_QWORD *)this + 61) = -1LL;
  *((_QWORD *)this + 62) = -1LL;
  v42 = DiscoverEndpointEx(
          0LL,
          *((_QWORD *)this + 53),
          *((_QWORD *)this + 33),
          3LL,
          (_DWORD)v41,
          &v56,
          (char *)this + 472,
          (char *)this + 480,
          (char *)this + 504,
          (char *)this + 448,
          v41);
  DiscoveryService = v42;
  if ( v42 == -2145910766 )
  {
LABEL_94:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 321) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsUntrustedCert");
    *((_BYTE *)this + 315) = 0;
    goto LABEL_84;
  }
  if ( v42 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 326) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CorpDeviceManagementDialogErrorText");
    v10 = L"IsAdvancedEnrollment";
    *((_BYTE *)this + 316) = 1;
    goto LABEL_16;
  }
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
  if ( *((_BYTE *)this + 320) )
    goto LABEL_106;
  if ( !*((_DWORD *)this + 118) )
    goto LABEL_12;
LABEL_27:
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v2);
  v14 = DiscoveryService;
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>(&DiscoveryService);
  if ( v14 >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
    {
      v17 = 1;
      v16 = (const EVENT_DESCRIPTOR *)&EnterpriseDiagnosticsWebAuthSuccess;
      goto LABEL_102;
    }
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    v53 = v14;
    p_DiscoveryService = &v53;
    v16 = (const EVENT_DESCRIPTOR *)"5";
    v62 = 4LL;
    v17 = 2;
LABEL_102:
    McGenEventWrite_EventWriteTransfer(MDM_ENTERPRISE_DIAGNOSTICS_Context, v16, v15, v17, (PEVENT_DATA_DESCRIPTOR)v60);
  }
  if ( *((_BYTE *)this + 332) )
    return;
  if ( v14 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 330) = 1;
    goto LABEL_15;
  }
LABEL_108:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl) )
  {
    v43 = L"EnrollmentInProgress";
    *((_BYTE *)this + 317) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress");
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment");
    *(_WORD *)((char *)this + 321) = 0;
    *(_WORD *)((char *)this + 313) = 256;
    *((_BYTE *)this + 331) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsInputEnabled");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsInsecureRedirect");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"InProgress");
    v44 = L"IsUntrustedCert";
  }
  else
  {
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment");
    *(_WORD *)((char *)this + 321) = 0;
    *(_WORD *)((char *)this + 313) = 256;
    *((_BYTE *)this + 331) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsInputEnabled");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsInsecureRedirect");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"InProgress");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsUntrustedCert");
    v43 = L"EnrollmentInProgress";
    *((_BYTE *)this + 317) = 1;
    v44 = L"EnrollmentInProgress";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, v44);
  v45 = (const unsigned __int16 *)*((_QWORD *)this + 47);
  v46 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v47 = (const unsigned __int16 *)*((_QWORD *)this + 33);
  v57 = 0;
  v48 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v47,
          v46,
          v45,
          0,
          v56,
          (enum _CorpDeviceResult *)&v57);
  DiscoveryService = v48;
  v50 = v48;
  if ( v48 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    v53 = v48;
    v62 = 4LL;
    p_DiscoveryService = &v53;
    McGenEventWrite_EventWriteTransfer(
      MDM_ENTERPRISE_DIAGNOSTICS_Context,
      &EnterpriseDiagnosticsEnrollViaUXFail,
      v49,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v60);
  }
  if ( v50 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsStandardEnrollment");
    v10 = L"IsUntrustedCert";
    *((_BYTE *)this + 323) = 1;
    goto LABEL_16;
  }
  if ( v50 == -2145910768 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      goto LABEL_51;
    v55 = 0;
    p_DiscoveryService = &v53;
    v30 = &v55;
    v53 = -2145910768;
    goto LABEL_50;
  }
  if ( v50 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      goto LABEL_56;
    v55 = 0;
    p_DiscoveryService = &v53;
    v32 = &v55;
    v53 = v50;
    goto LABEL_55;
  }
  if ( v57 == 3 )
  {
    v53 = 0;
    v60[0] = &v53;
    v54 = 3;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v60);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    {
      v55 = 0;
      p_DiscoveryService = &v53;
      v53 = v50;
      v63 = &v55;
      v62 = 4LL;
      v64 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        &CorpDeviceManagementResult,
        v51,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v60);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Hub_20H2_Narratorbug>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 318) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentFinished");
    *((_BYTE *)this + 317) = 0;
  }
  else
  {
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"EnrollmentInProgress");
    *((_BYTE *)this + 318) = 1;
    v43 = L"EnrollmentFinished";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, v43);
  if ( *((_BYTE *)this + 332) )
  {
    *(_WORD *)((char *)this + 317) = 0;
    *((_QWORD *)this + 40) = 0LL;
    *((_DWORD *)this + 82) = 0;
    *((_DWORD *)this + 78) = 16842752;
    *((_BYTE *)this + 316) = 0;
  }
}
