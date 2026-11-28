/*
 * XREFs of ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801C7A50
 * Callers:
 *     ?CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@SAJPEAVCDevicesRadialControllerGlobalToolList@23@HPEAPEAV123@_N@Z @ 0x1801C5D1C (-CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x1800B5A74 (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800C4F28 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C51F0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C2520 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x1801C5ADC (-CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSetti.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801C7C7C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@.c)
 *     ?UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C8C7C (-UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::PopulateAvailableToolList(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this)
{
  __int64 *v2; // r14
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // r8d
  __int64 v6; // r15
  int *i; // rsi
  HSTRING_HEADER *v8; // rdi
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rbx
  int Instance; // eax
  unsigned int v12; // ebx
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v13; // rbx
  int v14; // eax
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v16[2]; // [rsp+20h] [rbp-78h] BYREF
  HSTRING_HEADER v17; // [rsp+30h] [rbp-68h] BYREF
  HSTRING_HEADER v18; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16[1] = (struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *)-2LL;
  v2 = (__int64 *)((char *)this + 280);
  if ( *((_QWORD *)this + 35) )
    return 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x23Cu,
    "PopulateAvailableToolList");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v2);
  *v2 = 0LL;
  v3 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v3);
    if ( v4 )
    {
      *v2 = v4;
      SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateIsLastTool(this);
      v6 = 0LL;
      for ( i = (int *)&unk_180267CF0; ; i += 6 )
      {
        if ( *i != 3 || *((_BYTE *)this + 249) )
        {
          v16[0] = 0LL;
          v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                 &v17,
                 (const WCHAR **)&off_180267CE0 + 3 * v6 + 1,
                 v5);
          v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v18,
                  (const WCHAR **)&off_180267CE0 + 3 * v6,
                  v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
          Instance = SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CreateInstance(
                       (HSTRING)v10[1].Reserved.Reserved1,
                       (HSTRING)v8[1].Reserved.Reserved1,
                       *i,
                       (HSTRING **)v16);
          v12 = Instance;
          if ( Instance < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              584LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
              (const char *)(unsigned int)Instance);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
            return v12;
          }
          v13 = v16[0];
          if ( *((_BYTE *)this + 248) && *i == -1 )
            goto LABEL_13;
          wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsageToService();
          v14 = *i;
          if ( *i != 8 )
          {
            Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *v2,
              0,
              (__int64)v13,
              1);
            v14 = *i;
          }
          if ( v14 == -1 )
          {
LABEL_13:
            if ( v13 )
              (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *))(*(_QWORD *)v13 + 8LL))(v13);
            *((_QWORD *)this + 33) = v13;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
        }
        v6 = (unsigned int)(v6 + 1);
        if ( (unsigned int)v6 >= 8 )
          return 0LL;
      }
    }
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    573LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)0x8007000ELL);
  return v12;
}
