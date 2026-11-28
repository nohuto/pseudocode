/*
 * XREFs of ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x18019485C
 * Callers:
 *     ?HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x180194710 (-HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sys.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18004B8E0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18004BA64 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004C4DC (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_TryGetAppUIIndex@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@PEA_N@Z @ 0x180194C8C (-_TryGetAppUIIndex@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Syst.c)
 *     ??0RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180194F9C (--0RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x18019521C (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 *     ?Register@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180198BA8 (-Register@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@Syste.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019AE7C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A063C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_AddAppToUIList(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  int AppUIIndex; // eax
  int v5; // esi
  __int64 v6; // rdx
  char v7; // bl
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v8; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v9; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v10; // rax
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v11; // r14
  int v12; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  volatile signed __int32 *v16; // rcx
  int v17; // eax
  volatile signed __int32 *v18; // rcx
  volatile signed __int32 *v20; // rcx
  volatile signed __int32 *v21; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v23; // [rsp+90h] [rbp+40h] BYREF
  volatile signed __int32 *v24; // [rsp+98h] [rbp+48h] BYREF
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *v25; // [rsp+A0h] [rbp+50h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x7Fu,
    "_AddAppToUIList: notNull=%d, appId=%ws",
    *((_QWORD *)this + 30) != 0LL,
    *((_QWORD *)a2 + 1));
  if ( !*((_QWORD *)this + 30) )
    return 0LL;
  v24 = 0LL;
  LOBYTE(v23) = 0;
  AppUIIndex = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_TryGetAppUIIndex(
                 this,
                 a2,
                 (bool *)&v23);
  v5 = AppUIIndex;
  if ( AppUIIndex >= 0 )
  {
    v7 = (char)v23;
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      "na",
      0x88u,
      "_AddAppToUIList: found=%d, index=%d",
      (unsigned __int8)v23,
      *((_DWORD *)a2 + 13));
    if ( v7 )
    {
      v20 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      }
      AppUIIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                     *((_QWORD *)this + 30),
                     *((_DWORD *)a2 + 13),
                     &v24);
      v5 = AppUIIndex;
      if ( AppUIIndex < 0 )
      {
        v6 = 146LL;
        goto LABEL_23;
      }
      AppUIIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                     *((_QWORD *)this + 30),
                     *((_DWORD *)a2 + 13),
                     0);
      v5 = AppUIIndex;
      if ( AppUIIndex < 0 )
      {
        v6 = 147LL;
        goto LABEL_23;
      }
    }
    else
    {
      v8 = 0LL;
      v25 = 0LL;
      v9 = 0LL;
      v23 = 0LL;
      v10 = (SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *)operator new(
                                                                                                0x140uLL,
                                                                                                (const struct std::nothrow_t *)&std::nothrow);
      v11 = 0LL;
      if ( v10 )
      {
        v9 = (SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *)SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::RadialControllerCustomizedAppSetting(v10);
        v23 = v9;
        v11 = v9;
      }
      if ( !v11 )
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xED,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
LABEL_13:
        v14 = (unsigned int)v5;
        v15 = 141LL;
        goto LABEL_18;
      }
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        "na",
        0xF2u,
        "CustomizedAppSetting::CreateInstance: appId=%ws, friendlyName=%ws, imagePath=%ws",
        *((_QWORD *)a2 + 1),
        *((_QWORD *)a2 + 2),
        *((_QWORD *)a2 + 4));
      v12 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize(v9, a2);
      v5 = v12;
      if ( v12 >= 0 )
      {
        Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Register(Instance);
        v8 = v11;
        v25 = v11;
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v12);
        (*(void (__fastcall **)(__int64))(*((_QWORD *)v11 + 4) + 16LL))((__int64)v11 + 32);
        v11 = 0LL;
      }
      if ( v5 < 0 )
        goto LABEL_13;
      v16 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v17 = (**((__int64 (__fastcall ***)(__int64, GUID *, volatile signed __int32 **))v8 + 4))(
              (__int64)v8 + 32,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              &v24);
      v5 = v17;
      if ( v17 < 0 )
      {
        v14 = (unsigned int)v17;
        v15 = 142LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)v14);
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*((_QWORD *)v8 + 4) + 16LL))((__int64)v8 + 32);
        goto LABEL_24;
      }
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v8 + 4) + 16LL))((__int64)v8 + 32);
    }
    AppUIIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                   *((_QWORD *)this + 30),
                   0,
                   (__int64)v24,
                   1);
    v5 = AppUIIndex;
    if ( AppUIIndex < 0 )
    {
      v6 = 150LL;
      goto LABEL_23;
    }
    v21 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return 0LL;
  }
  v6 = 134LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)(unsigned int)AppUIIndex);
LABEL_24:
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v5;
}
