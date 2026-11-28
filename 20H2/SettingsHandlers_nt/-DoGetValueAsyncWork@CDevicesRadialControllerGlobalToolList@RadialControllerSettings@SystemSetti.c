/*
 * XREFs of ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x18019FB30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18003A6F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004AE1C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019CCFC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801A048C (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 *     ?UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x1801A1030 (-UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSetti.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801A200C (--$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A24BC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x1801A37EC (-WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801A39AC (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::DoGetValueAsyncWork(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int Size; // eax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v4; // rax
  int GlobalConfig; // eax
  _DWORD *v6; // rdx
  _DWORD *i; // rcx
  char v8; // r15
  int j; // r14d
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v10; // rbx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v11; // rcx
  int v12; // edi
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v13; // rdi
  HRESULT v14; // eax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v15; // rcx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v21; // [rsp+70h] [rbp+30h] BYREF
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v22; // [rsp+78h] [rbp+38h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    404,
    "CDevicesRadialControllerGlobalToolList::DoGetValueAsyncWork Begin: this=0x%08x",
    (_DWORD)this);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::WaitForCdsLoad(Instance);
  LODWORD(v21) = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 26),
           &v21);
  if ( Size < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x198,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)Size);
  if ( !(_DWORD)v21 )
  {
    if ( *((_BYTE *)this + 272) )
      goto LABEL_12;
    v21 = 0LL;
    v4 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(v4, &v21);
    if ( GlobalConfig < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)GlobalConfig);
      JUMPOUT(0x18019FE2ELL);
    }
    v6 = (_DWORD *)*((_QWORD *)v21 + 1);
    for ( i = *(_DWORD **)v21; i != v6 && *i != 3; ++i )
      ;
    if ( i != v6 )
LABEL_12:
      v8 = 1;
    else
      v8 = 0;
    for ( j = 0; j < 6; ++j )
    {
      v10 = 0LL;
      v22 = 0LL;
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot,>(&v21);
      if ( v21 )
      {
        *((_DWORD *)v21 + 60) = j;
        *((_QWORD *)v21 + 32) = this;
        *((_BYTE *)v21 + 249) = v8;
        v13 = v21;
        WindowsDeleteString(*((HSTRING *)v21 + 34));
        *((_QWORD *)v13 + 34) = 0LL;
        v14 = WindowsDuplicateString(*((HSTRING *)this + 33), (HSTRING *)v13 + 34);
        v12 = v14;
        if ( v14 >= 0 )
          v12 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FC,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)v14);
        if ( v12 >= 0 )
        {
          SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::PopulateAvailableToolList(v21);
          v16 = v21;
          v17 = *((_QWORD *)v21 + 35);
          WindowsGetStringRawBuffer(*((HSTRING *)v21 + 34), 0LL);
          SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateSelectedIndex(
            v18,
            (unsigned int)j,
            v17,
            (char *)v16 + 244);
          v10 = v21;
          v21 = 0LL;
          v22 = v10;
          v12 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)v12);
          v15 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)0x8007000ELL);
        v11 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v12 = -2147024882;
      }
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x19F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v12);
      v19 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 26),
              0,
              (__int64)v10,
              1);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v19);
      if ( v10 )
        (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PreviewData");
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    428,
    "CDevicesRadialControllerGlobalToolList::DoGetValueAsyncWork Complete: this=0x%08x",
    (_DWORD)this);
}
