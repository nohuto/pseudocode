/*
 * XREFs of ?FindGlobalActionOnList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@H@Z @ 0x18019F268
 * Callers:
 *     ?UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x18019F1B0 (-UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18003BD10 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18004B8E0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJV?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@PEAH@Z @ 0x18019ECA0 (-GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@System.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::FindGlobalActionOnList(
        __int64 a1,
        int a2)
{
  unsigned int v4; // edi
  int Size; // eax
  wil::details::in1diag3 *v6; // rcx
  unsigned int v7; // ebx
  int v8; // eax
  int ToolIdFromSettingItem; // eax
  volatile signed __int32 *v10; // rcx
  volatile signed __int32 *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v15; // [rsp+70h] [rbp+30h] BYREF
  int v16; // [rsp+78h] [rbp+38h] BYREF

  v13[1] = -2LL;
  v4 = -1;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           a1,
           &v15);
  v6 = retaddr;
  if ( Size < 0 )
    goto LABEL_15;
  v7 = 0;
  if ( v15 > 0 )
  {
    while ( 1 )
    {
      v12 = 0LL;
      v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
             a1,
             v7,
             &v12);
      if ( v8 < 0 )
        break;
      v13[0] = (__int64)v12;
      if ( v12 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
      ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::GetToolIdFromSettingItem(
                                v13,
                                &v16);
      if ( ToolIdFromSettingItem < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x31D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)ToolIdFromSettingItem);
        __debugbreak();
      }
      if ( a2 == v16 )
        v4 = v7;
      v10 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( (int)++v7 >= v15 )
        return v4;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x319,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v8);
LABEL_15:
    wil::details::in1diag3::Throw_Hr(
      v6,
      (void *)0x313,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)Size);
    JUMPOUT(0x18019F378LL);
  }
  return v4;
}
