/*
 * XREFs of ?_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x180196CE0
 * Callers:
 *     ?HandleNotification@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x180196C30 (-HandleNotification@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@Syst.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004C4DC (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x180196F40 (-CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::_AddAvailableApp(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  v3 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance(a2, &v12);
  v4 = v3;
  v5 = v12;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x269,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
  v11 = 0LL;
  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *, GUID *, __int64 *))v12)(
         v12,
         &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
         &v11);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 620LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_9;
  }
  v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
         *((_QWORD *)this + 26),
         0,
         v11,
         1);
  v4 = v6;
  if ( v6 < 0 )
  {
    v7 = 621LL;
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
LABEL_11:
  if ( v5 )
    (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
