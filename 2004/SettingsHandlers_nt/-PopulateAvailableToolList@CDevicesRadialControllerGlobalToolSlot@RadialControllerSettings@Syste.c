/*
 * XREFs of ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18019E60C
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x18019DCB0 (-DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800327B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?Make@?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180048F24 (-Make@-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredi.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004C4DC (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019AE7C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x18019EEE4 (-UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings.c)
 *     ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x18019F428 (-CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSetti.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18019FF94 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitc.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::PopulateAvailableToolList(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this)
{
  __int64 *v2; // r14
  volatile signed __int64 *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // r12d
  int *i; // rsi
  HSTRING_HEADER *v9; // rbx
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v12; // rbx
  unsigned int v13; // r8d
  int v14; // eax
  __int16 v15; // [rsp+4Ch] [rbp-45h]
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v16; // [rsp+50h] [rbp-41h] BYREF
  int v17; // [rsp+58h] [rbp-39h] BYREF
  __int16 v18; // [rsp+5Ch] [rbp-35h]
  __int64 v19; // [rsp+60h] [rbp-31h]
  __int64 v20; // [rsp+68h] [rbp-29h]
  _BYTE v21[8]; // [rsp+70h] [rbp-21h] BYREF
  HSTRING_HEADER v22; // [rsp+78h] [rbp-19h] BYREF
  HSTRING_HEADER v23; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v20 = -2LL;
  v2 = (__int64 *)((char *)this + 280);
  if ( *((_QWORD *)this + 35) )
    return 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    572,
    "PopulateAvailableToolList");
  v3 = (volatile signed __int64 *)*v2;
  if ( *v2 )
  {
    *v2 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v3);
  }
  v4 = Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::Make(v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateIsLastTool(this);
  v7 = 0;
  for ( i = (int *)&unk_18028EF40; ; i += 6 )
  {
    if ( *i == 3 && !*((_BYTE *)this + 249) )
      goto LABEL_24;
    v16 = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_18028EF30 + 3 * v7 + 1);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const WCHAR **)&off_18028EF30 + 3 * v7);
    v11 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CreateInstance(
            (HSTRING)v10[1].Reserved.Reserved1,
            (HSTRING)v9[1].Reserved.Reserved1,
            *i,
            &v16);
    v5 = v11;
    if ( v11 < 0 )
      break;
    if ( *((_BYTE *)this + 248) && *i == -1 )
    {
      v12 = v16;
    }
    else
    {
      v13 = `wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v19 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl,
                           v21);
        v13 = v19;
      }
      LOBYTE(v15) = 0;
      v17 = 0;
      v18 = v15;
      wil_details_FeatureReporting_ReportUsageToService(
        (signed __int32 *)&unk_1803A3FC8,
        0x89D322u,
        (v13 >> 8) & 1,
        (v13 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v17,
        0,
        3);
      v14 = *i;
      v12 = v16;
      if ( *i != 8 )
      {
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
          *v2,
          0,
          (__int64)v16,
          1);
        v14 = *i;
      }
      if ( v14 != -1 )
        goto LABEL_22;
    }
    if ( v12 )
      (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *))(*(_QWORD *)v12 + 8LL))(v12);
    *((_QWORD *)this + 33) = v12;
LABEL_22:
    if ( v12 )
      (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *))(*(_QWORD *)v12 + 16LL))(v12);
LABEL_24:
    if ( ++v7 >= 8 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x248,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)v11);
  if ( v16 )
    (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *))(*(_QWORD *)v16 + 16LL))(v16);
  return v5;
}
