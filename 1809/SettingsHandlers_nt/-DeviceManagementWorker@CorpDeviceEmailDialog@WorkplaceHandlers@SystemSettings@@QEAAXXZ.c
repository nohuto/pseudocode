/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801AD9D4
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801B2580 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     McTemplateU0 @ 0x18003865C (McTemplateU0.c)
 *     McTemplateU0d @ 0x180058160 (McTemplateU0d.c)
 *     McTemplateU0qq @ 0x1800581C4 (McTemplateU0qq.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801ABCC0 (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801ABD50 (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801ABF00 (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801ABF90 (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AC020 (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AC0B0 (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x1801AC140 (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AC610 (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801AEC14 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x1801AF124 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x1801B1378 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801B1F70 (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___ @ 0x1801B39AC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceNotification_--.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  char *v2; // r15
  _DWORD *v3; // r14
  int v4; // eax
  const HSTRING__ *v5; // rdx
  char v6; // al
  bool v7; // zf
  const HSTRING__ *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  const HSTRING__ *v13; // rdx
  const unsigned __int16 *v14; // r9
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  const unsigned __int16 *v24; // r9
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // rdx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // [rsp+60h] [rbp-9h] BYREF
  char *v31; // [rsp+68h] [rbp-1h] BYREF
  __int64 v32; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v33[9]; // [rsp+78h] [rbp+Fh] BYREF
  int DiscoveryService; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v35; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v36; // [rsp+E0h] [rbp+77h] BYREF
  int v37; // [rsp+E8h] [rbp+7Fh] BYREF

  v35 = 0;
  DiscoveryService = 0;
  if ( *((_BYTE *)this + 321) )
  {
    v2 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v3 = (_DWORD *)((char *)this + 472);
    v4 = DiscoverEndpointEx(
           0LL,
           *((const unsigned __int16 **)this + 53),
           *((const unsigned __int16 **)this + 33),
           3u,
           0x10u,
           &v35,
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 472),
           (unsigned __int16 **)this + 60,
           (unsigned __int16 **)this + 63,
           (unsigned __int16 **)v2,
           0LL);
    DiscoveryService = v4;
LABEL_3:
    if ( v4 < 0 )
    {
LABEL_4:
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((__int64)&DiscoveryService);
LABEL_5:
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 326) = 1;
LABEL_6:
      v5 = &stru_180369560;
LABEL_7:
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v5);
      return;
    }
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    v6 = *((_BYTE *)this + 320);
    if ( v6 )
      goto LABEL_69;
    v7 = *v3 == 0;
LABEL_10:
    if ( v7 )
    {
LABEL_11:
      *((_BYTE *)this + 320) = 1;
      v8 = &stru_180369698;
LABEL_12:
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v8);
      goto LABEL_5;
    }
LABEL_16:
    if ( !v6 )
      goto LABEL_17;
LABEL_69:
    if ( !**((_WORD **)this + 47) )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 329) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369560);
    }
    goto LABEL_71;
  }
  if ( *((_BYTE *)this + 322) )
  {
    v2 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((const unsigned __int16 **)this + 36),
                         *((const unsigned __int16 **)this + 33),
                         3u,
                         0x10u,
                         &v35,
                         (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 472),
                         (unsigned __int16 **)this + 60,
                         (unsigned __int16 **)this + 63,
                         (unsigned __int16 **)v2,
                         0LL);
    if ( DiscoveryService < 0 )
      goto LABEL_4;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    v6 = *((_BYTE *)this + 320);
    goto LABEL_16;
  }
  if ( *((_BYTE *)this + 331) )
  {
    DiscoveryService = FindDiscoveryServiceEx(
                         *((const unsigned __int16 **)this + 33),
                         0x40u,
                         (const unsigned __int16 **)&v31,
                         &v30);
    if ( DiscoveryService < 0 )
    {
LABEL_22:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>((__int64)&DiscoveryService);
      v8 = &stru_180369390;
      *((_BYTE *)this + 316) = 1;
      goto LABEL_12;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v31,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_24:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(
        v12,
        (__int64)&DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v2 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v3 = (_DWORD *)((char *)this + 472);
    v4 = DiscoverEndpointEx(
           0LL,
           *((const unsigned __int16 **)this + 53),
           *((const unsigned __int16 **)this + 33),
           3u,
           0,
           &v35,
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 472),
           (unsigned __int16 **)this + 60,
           (unsigned __int16 **)this + 63,
           (unsigned __int16 **)this + 56,
           0LL);
    DiscoveryService = v4;
    if ( v4 != -2145910766 )
      goto LABEL_3;
    goto LABEL_26;
  }
  if ( *((_BYTE *)this + 323) )
  {
    *((_BYTE *)this + 323) = 0;
    *((_BYTE *)this + 317) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369620);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369668);
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 47);
    v15 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v16 = (const unsigned __int16 *)*((_QWORD *)this + 33);
    LODWORD(v36) = 0;
    v17 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
            this,
            v16,
            v15,
            v14,
            1,
            v35,
            (enum _CorpDeviceResult *)&v36);
    DiscoveryService = v17;
    if ( v17 != -2145910768 )
    {
      if ( v17 >= 0 )
      {
        if ( (_DWORD)v36 == 3 )
        {
          v32 = 0x300000000LL;
          v33[0] = &v32;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            v33);
          CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
          if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
            McTemplateU0qq(v20, &CorpDeviceManagementResult, DiscoveryService);
        }
        *((_BYTE *)this + 317) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369668);
        v5 = &stru_180369640;
        *((_BYTE *)this + 318) = 1;
        goto LABEL_7;
      }
      DiscoveryService = -2145910768;
      goto LABEL_35;
    }
LABEL_30:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq(v18, &CorpDeviceManagementResult, DiscoveryService);
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369668);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 325) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803693C0);
    v5 = &stru_1803695A8;
    goto LABEL_7;
  }
  if ( *((_BYTE *)this + 316) && **((_WORD **)this + 36) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v2 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v21 = DiscoverEndpointEx(
            0LL,
            *((const unsigned __int16 **)this + 36),
            *((const unsigned __int16 **)this + 33),
            3u,
            0,
            &v35,
            (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 472),
            (unsigned __int16 **)this + 60,
            (unsigned __int16 **)this + 63,
            (unsigned __int16 **)this + 56,
            0LL);
    DiscoveryService = v21;
    if ( v21 == -2145910766 )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 315) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803693C0);
      *((_BYTE *)this + 322) = 1;
LABEL_47:
      v5 = &stru_180369620;
      goto LABEL_7;
    }
    if ( v21 < 0 )
      goto LABEL_4;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         *((char **)this + 36),
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService >= 0 )
    {
      v6 = *((_BYTE *)this + 320);
      if ( v6 )
        goto LABEL_69;
      v7 = *((_DWORD *)this + 118) == 0;
      goto LABEL_10;
    }
    goto LABEL_24;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  v22 = FindDiscoveryService(*((const unsigned __int16 **)this + 33), (const unsigned __int16 **)&v31, &v30);
  DiscoveryService = v22;
  if ( v22 == -2145910758 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 424,
      v31,
      0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    v13 = &stru_1803695F8;
    *((_BYTE *)this + 331) = 1;
    goto LABEL_27;
  }
  if ( v22 < 0 )
    goto LABEL_22;
  CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 424,
                       v31,
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
    goto LABEL_24;
  v2 = (char *)this + 448;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
  *((_QWORD *)this + 57) = -1LL;
  *((_QWORD *)this + 58) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
  *((_QWORD *)this + 64) = -1LL;
  *((_QWORD *)this + 65) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
  *((_QWORD *)this + 61) = -1LL;
  *((_QWORD *)this + 62) = -1LL;
  v23 = DiscoverEndpointEx(
          0LL,
          *((const unsigned __int16 **)this + 53),
          *((const unsigned __int16 **)this + 33),
          3u,
          0,
          &v35,
          (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 472),
          (unsigned __int16 **)this + 60,
          (unsigned __int16 **)this + 63,
          (unsigned __int16 **)this + 56,
          0LL);
  DiscoveryService = v23;
  if ( v23 == -2145910766 )
  {
LABEL_26:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    v13 = &stru_180369620;
    *((_BYTE *)this + 321) = 1;
LABEL_27:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v13);
    v5 = &stru_1803693C0;
    *((_BYTE *)this + 315) = 0;
    goto LABEL_7;
  }
  if ( v23 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((__int64)&DiscoveryService);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 326) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369560);
    v5 = &stru_180369390;
    *((_BYTE *)this + 316) = 1;
    goto LABEL_7;
  }
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
  if ( *((_BYTE *)this + 320) )
    goto LABEL_69;
  if ( !*((_DWORD *)this + 118) )
    goto LABEL_11;
LABEL_17:
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v2);
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>((__int64)&DiscoveryService);
  v11 = DiscoveryService;
  if ( DiscoveryService >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
    {
      McTemplateU0(MDM_ENTERPRISE_DIAGNOSTICS_Context, &EnterpriseDiagnosticsWebAuthSuccess, v10);
      goto LABEL_65;
    }
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d(v9, (const EVENT_DESCRIPTOR *)"5", (unsigned int)DiscoveryService);
LABEL_65:
    v11 = DiscoveryService;
  }
  if ( *((_BYTE *)this + 332) )
    return;
  if ( v11 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 330) = 1;
    goto LABEL_6;
  }
LABEL_71:
  *((_BYTE *)this + 315) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803693C0);
  *(_WORD *)((char *)this + 313) = 256;
  *(_WORD *)((char *)this + 321) = 0;
  *((_BYTE *)this + 331) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803693F0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803695F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369410);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369620);
  *((_BYTE *)this + 317) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369668);
  v24 = (const unsigned __int16 *)*((_QWORD *)this + 47);
  v25 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v26 = (const unsigned __int16 *)*((_QWORD *)this + 33);
  v37 = 0;
  v27 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v26,
          v25,
          v24,
          0,
          v35,
          (enum _CorpDeviceResult *)&v37);
  DiscoveryService = v27;
  if ( v27 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d(v28, &EnterpriseDiagnosticsEnrollViaUXFail, (unsigned int)v27);
    v27 = DiscoveryService;
  }
  if ( v27 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803693C0);
    *((_BYTE *)this + 323) = 1;
    goto LABEL_47;
  }
  if ( v27 == -2145910768 )
    goto LABEL_30;
  if ( v27 < 0 )
  {
LABEL_35:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq(v19, &CorpDeviceManagementResult, DiscoveryService);
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369668);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 324) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803693C0);
    v5 = &stru_1803695D8;
    goto LABEL_7;
  }
  if ( v37 == 3 )
  {
    v36 = 0x300000000LL;
    v33[0] = &v36;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v33);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq(v29, &CorpDeviceManagementResult, DiscoveryService);
  }
  *((_BYTE *)this + 317) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369668);
  *((_BYTE *)this + 318) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180369640);
  if ( *((_BYTE *)this + 332) )
  {
    *((_DWORD *)this + 78) = 16842752;
    *(_WORD *)((char *)this + 317) = 0;
    *((_BYTE *)this + 316) = 0;
    *((_QWORD *)this + 40) = 0LL;
    *((_DWORD *)this + 82) = 0;
  }
}
