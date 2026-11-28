/*
 * XREFs of ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801C6FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800C5E68 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800D1C00 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C3250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@SAJPEAVCDevicesRadialControllerGlobalToolList@23@HPEAPEAV123@_N@Z @ 0x1801C6A4C (-CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@.c)
 *     ?IsBrightnessToolEnabledOnAppConfiguration@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@AEAA_NXZ @ 0x1801C8538 (-IsBrightnessToolEnabledOnAppConfiguration@CDevicesRadialControllerGlobalToolList@RadialControll.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D4C58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x1801D5E98 (-WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::DoGetValueAsyncWork(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int Size; // eax
  unsigned int v4; // r8d
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *v5; // rcx
  char v6; // si
  signed int i; // edi
  int v8; // eax
  int v9; // eax
  unsigned int v10; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v12; // [rsp+50h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x194u,
    "CDevicesRadialControllerGlobalToolList::DoGetValueAsyncWork Begin: this=0x%08x",
    (_DWORD)this);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::WaitForCdsLoad(Instance);
  LODWORD(v12) = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 26),
           &v12);
  v5 = retaddr;
  if ( Size < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      408LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)Size);
  if ( !(_DWORD)v12 )
  {
    v6 = *((_BYTE *)this + 272)
      || SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::IsBrightnessToolEnabledOnAppConfiguration(v5);
    for ( i = 0; i < 6; ++i )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v8 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CreateInstance(
             (HSTRING *)this,
             i,
             &v12,
             v6);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          415LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v8);
      v9 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *((_QWORD *)this + 26),
             0,
             (__int64)v12,
             1);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          416LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FFF98, v10);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x1ACu,
    "CDevicesRadialControllerGlobalToolList::DoGetValueAsyncWork Complete: this=0x%08x",
    (_DWORD)this);
}
