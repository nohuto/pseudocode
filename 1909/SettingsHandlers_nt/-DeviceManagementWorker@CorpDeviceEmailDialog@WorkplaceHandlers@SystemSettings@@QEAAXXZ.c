/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x180182DF4
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180187350 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     McTemplateU0 @ 0x1800488D0 (McTemplateU0.c)
 *     McTemplateU0d @ 0x18006CAE4 (McTemplateU0d.c)
 *     McTemplateU0qq @ 0x18006CB48 (McTemplateU0qq.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0BE4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180181280 (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180181310 (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801814C0 (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180181550 (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801815E0 (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180181670 (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x180181700 (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x180181BD0 (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x180183FA8 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x1801844B8 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x1801862B0 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x180186D8C (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___ @ 0x18018874C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceNotification_--.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        __int64 a2,
        unsigned int a3)
{
  char *v4; // r15
  _DWORD *v5; // r14
  int v6; // eax
  __int64 v7; // r8
  char v8; // al
  bool v9; // zf
  const HSTRING__ *v10; // rdx
  unsigned int v11; // r8d
  const HSTRING__ *v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  const unsigned __int16 *v17; // r9
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // rdx
  int v20; // eax
  unsigned int v21; // r8d
  __int64 v22; // rcx
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  __int64 v25; // rcx
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  __int64 v28; // rcx
  int v29; // eax
  unsigned int v30; // r8d
  int v31; // eax
  unsigned int v32; // r8d
  const HSTRING__ *v33; // rdx
  int v34; // eax
  unsigned int v35; // r8d
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  unsigned int v38; // r8d
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  unsigned int v41; // r8d
  const unsigned __int16 *v42; // r9
  const unsigned __int16 *v43; // r8
  const unsigned __int16 *v44; // rdx
  int v45; // eax
  __int64 v46; // rcx
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  __int64 v49; // rcx
  unsigned int v50; // r8d
  int v51; // [rsp+60h] [rbp-9h] BYREF
  char *v52; // [rsp+68h] [rbp-1h] BYREF
  _DWORD v53[2]; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v54[9]; // [rsp+78h] [rbp+Fh] BYREF
  int DiscoveryService; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v56; // [rsp+D8h] [rbp+6Fh] BYREF
  int v57; // [rsp+E0h] [rbp+77h] BYREF
  int v58; // [rsp+E4h] [rbp+7Bh]
  int v59; // [rsp+E8h] [rbp+7Fh] BYREF

  v56 = 0;
  DiscoveryService = 0;
  if ( *((_BYTE *)this + 321) )
  {
    v4 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v4 + 1) = -1LL;
    *((_QWORD *)v4 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v5 = (_DWORD *)((char *)this + 472);
    v6 = DiscoverEndpointEx(
           0LL,
           *((const unsigned __int16 **)this + 53),
           *((const unsigned __int16 **)this + 33),
           3u,
           0x10u,
           &v56,
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 472),
           (unsigned __int16 **)this + 60,
           (unsigned __int16 **)this + 63,
           (unsigned __int16 **)v4,
           0LL);
    DiscoveryService = v6;
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 322) )
  {
    v4 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v4 + 1) = -1LL;
    *((_QWORD *)v4 + 2) = -1LL;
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
                         &v56,
                         (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 472),
                         (unsigned __int16 **)this + 60,
                         (unsigned __int16 **)this + 63,
                         (unsigned __int16 **)v4,
                         0LL);
    if ( DiscoveryService >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
      v8 = *((_BYTE *)this + 320);
      goto LABEL_15;
    }
    goto LABEL_47;
  }
  if ( *((_BYTE *)this + 331) )
  {
    DiscoveryService = FindDiscoveryServiceEx(
                         *((const unsigned __int16 **)this + 33),
                         0x40u,
                         (const unsigned __int16 **)&v52,
                         &v51);
    if ( DiscoveryService < 0 )
    {
LABEL_21:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>((__int64)&DiscoveryService);
      v10 = &stru_1802F8278;
      *((_BYTE *)this + 316) = 1;
      goto LABEL_8;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v52,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_23:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(
        v15,
        (__int64)&DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v4 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v5 = (_DWORD *)((char *)this + 472);
    v6 = DiscoverEndpointEx(
           0LL,
           *((const unsigned __int16 **)this + 53),
           *((const unsigned __int16 **)this + 33),
           3u,
           0,
           &v56,
           (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 472),
           (unsigned __int16 **)this + 60,
           (unsigned __int16 **)this + 63,
           (unsigned __int16 **)this + 56,
           0LL);
    DiscoveryService = v6;
    if ( v6 != -2145910766 )
    {
LABEL_3:
      if ( v6 >= 0 )
      {
        CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
        v8 = *((_BYTE *)this + 320);
        if ( v8 )
          goto LABEL_70;
        v9 = *v5 == 0;
LABEL_6:
        if ( v9 )
        {
LABEL_7:
          *((_BYTE *)this + 320) = 1;
          v10 = &stru_1802F8250;
LABEL_8:
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v10, v7);
LABEL_9:
          SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
          *((_BYTE *)this + 326) = 1;
LABEL_10:
          v12 = &stru_1802F84B0;
LABEL_11:
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v12, v11);
          return;
        }
LABEL_15:
        if ( !v8 )
          goto LABEL_16;
LABEL_70:
        if ( !**((_WORD **)this + 47) )
        {
          SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
          *((_BYTE *)this + 329) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (RTL_SRWLOCK *)this,
            (const WCHAR *)&stru_1802F84B0,
            v36);
        }
        goto LABEL_72;
      }
LABEL_47:
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((__int64)&DiscoveryService);
      goto LABEL_9;
    }
    goto LABEL_58;
  }
  if ( *((_BYTE *)this + 323) )
  {
    *((_BYTE *)this + 323) = 0;
    *((_BYTE *)this + 317) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F81D8, a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F8220, v16);
    v17 = (const unsigned __int16 *)*((_QWORD *)this + 47);
    v18 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v19 = (const unsigned __int16 *)*((_QWORD *)this + 33);
    v57 = 0;
    v20 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
            this,
            v19,
            v18,
            v17,
            1,
            v56,
            (enum _CorpDeviceResult *)&v57);
    DiscoveryService = v20;
    if ( v20 != -2145910768 )
    {
      if ( v20 >= 0 )
      {
        if ( v57 == 3 )
        {
          v53[0] = 0;
          v54[0] = v53;
          v53[1] = 3;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            v54);
          CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
          if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
            McTemplateU0qq(v28, &CorpDeviceManagementResult, DiscoveryService);
        }
        *((_BYTE *)this + 317) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)this,
          (const WCHAR *)&stru_1802F8220,
          v21);
        v12 = &stru_1802F81F8;
        *((_BYTE *)this + 318) = 1;
        goto LABEL_11;
      }
      DiscoveryService = -2145910768;
      goto LABEL_33;
    }
LABEL_28:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq(v22, &CorpDeviceManagementResult, DiscoveryService);
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F8220, v23);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 325) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F82A8, v24);
    v12 = &stru_1802F84F8;
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 316) && **((_WORD **)this + 36) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v4 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v29 = DiscoverEndpointEx(
            0LL,
            *((const unsigned __int16 **)this + 36),
            *((const unsigned __int16 **)this + 33),
            3u,
            0,
            &v56,
            (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 472),
            (unsigned __int16 **)this + 60,
            (unsigned __int16 **)this + 63,
            (unsigned __int16 **)this + 56,
            0LL);
    DiscoveryService = v29;
    if ( v29 == -2145910766 )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 315) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F82A8, v30);
      *((_BYTE *)this + 322) = 1;
LABEL_45:
      v12 = &stru_1802F81D8;
      goto LABEL_11;
    }
    if ( v29 < 0 )
      goto LABEL_47;
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         *((char **)this + 36),
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService >= 0 )
    {
      v8 = *((_BYTE *)this + 320);
      if ( v8 )
        goto LABEL_70;
      v9 = *((_DWORD *)this + 118) == 0;
      goto LABEL_6;
    }
    goto LABEL_23;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  v31 = FindDiscoveryService(*((const unsigned __int16 **)this + 33), (const unsigned __int16 **)&v52, &v51);
  DiscoveryService = v31;
  if ( v31 == -2145910758 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 424,
      v52,
      0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    v33 = &stru_1802F8548;
    *((_BYTE *)this + 331) = 1;
LABEL_54:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v33, v32);
    v12 = &stru_1802F82A8;
    *((_BYTE *)this + 315) = 0;
    goto LABEL_11;
  }
  if ( v31 < 0 )
    goto LABEL_21;
  CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>((__int64)&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 424,
                       v52,
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
    goto LABEL_23;
  v4 = (char *)this + 448;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
  *((_QWORD *)this + 57) = -1LL;
  *((_QWORD *)this + 58) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
  *((_QWORD *)this + 64) = -1LL;
  *((_QWORD *)this + 65) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
  *((_QWORD *)this + 61) = -1LL;
  *((_QWORD *)this + 62) = -1LL;
  v34 = DiscoverEndpointEx(
          0LL,
          *((const unsigned __int16 **)this + 53),
          *((const unsigned __int16 **)this + 33),
          3u,
          0,
          &v56,
          (SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *)((char *)this + 472),
          (unsigned __int16 **)this + 60,
          (unsigned __int16 **)this + 63,
          (unsigned __int16 **)this + 56,
          0LL);
  DiscoveryService = v34;
  if ( v34 == -2145910766 )
  {
LABEL_58:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    v33 = &stru_1802F81D8;
    *((_BYTE *)this + 321) = 1;
    goto LABEL_54;
  }
  if ( v34 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>((__int64)&DiscoveryService);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 326) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F84B0, v35);
    v12 = &stru_1802F8278;
    *((_BYTE *)this + 316) = 1;
    goto LABEL_11;
  }
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>((__int64)&DiscoveryService);
  if ( *((_BYTE *)this + 320) )
    goto LABEL_70;
  if ( !*((_DWORD *)this + 118) )
    goto LABEL_7;
LABEL_16:
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v4);
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>((__int64)&DiscoveryService);
  v14 = DiscoveryService;
  if ( DiscoveryService >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
    {
      McTemplateU0(MDM_ENTERPRISE_DIAGNOSTICS_Context, &EnterpriseDiagnosticsWebAuthSuccess, v7);
      goto LABEL_66;
    }
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d(v13, (const EVENT_DESCRIPTOR *)"5", (unsigned int)DiscoveryService);
LABEL_66:
    v14 = DiscoveryService;
  }
  if ( *((_BYTE *)this + 332) )
    return;
  if ( v14 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 330) = 1;
    goto LABEL_10;
  }
LABEL_72:
  *((_BYTE *)this + 315) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F82A8, v7);
  *(_WORD *)((char *)this + 313) = 256;
  *(_WORD *)((char *)this + 321) = 0;
  *((_BYTE *)this + 331) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F82D8, v37);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F8548, v38);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F82F8, v39);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F81D8, v40);
  *((_BYTE *)this + 317) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F8220, v41);
  v42 = (const unsigned __int16 *)*((_QWORD *)this + 47);
  v43 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v44 = (const unsigned __int16 *)*((_QWORD *)this + 33);
  v59 = 0;
  v45 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v44,
          v43,
          v42,
          0,
          v56,
          (enum _CorpDeviceResult *)&v59);
  DiscoveryService = v45;
  if ( v45 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d(v46, &EnterpriseDiagnosticsEnrollViaUXFail, (unsigned int)v45);
    v45 = DiscoveryService;
  }
  if ( v45 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F82A8, v48);
    *((_BYTE *)this + 323) = 1;
    goto LABEL_45;
  }
  if ( v45 == -2145910768 )
    goto LABEL_28;
  if ( v45 < 0 )
  {
LABEL_33:
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq(v25, &CorpDeviceManagementResult, DiscoveryService);
    *((_BYTE *)this + 317) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F8220, v26);
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    *((_BYTE *)this + 324) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F82A8, v27);
    v12 = &stru_1802F8528;
    goto LABEL_11;
  }
  if ( v59 == 3 )
  {
    v57 = 0;
    v54[0] = &v57;
    v58 = 3;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_52f6ad0a0bc035f608f9a4c46ec2952c___(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      v54);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>((__int64)&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq(v49, &CorpDeviceManagementResult, DiscoveryService);
  }
  *((_BYTE *)this + 317) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F8220, v47);
  *((_BYTE *)this + 318) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F81F8, v50);
  if ( *((_BYTE *)this + 332) )
  {
    *((_DWORD *)this + 78) = 16842752;
    *(_WORD *)((char *)this + 317) = 0;
    *((_BYTE *)this + 316) = 0;
    *((_QWORD *)this + 40) = 0LL;
    *((_DWORD *)this + 82) = 0;
  }
}
