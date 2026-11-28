/*
 * XREFs of ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x18012C9CC
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x18012CCC0 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004612C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180046E20 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        char a6,
        int a7)
{
  RTL_SRWLOCK *v11; // rdi
  RTL_SRWLOCK *v12; // rax
  RTL_SRWLOCK *v13; // rbx
  int v14; // eax
  int v15; // esi
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v26; // [rsp+28h] [rbp-40h]
  __int64 v27; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v27 = -2LL;
  v25 = 0LL;
  v11 = 0LL;
  v26 = 0LL;
  v12 = (RTL_SRWLOCK *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( !v12 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_19;
  }
  SystemSettings::DataModel::CActionSetting::CActionSetting(v12);
  v13->Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v13[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  v13[2].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  v13[3].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  v13[4].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  v13[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v13[28].Ptr = 0LL;
  v13[29].Ptr = 0LL;
  v13[30].Ptr = 0LL;
  v13[31].Ptr = 0LL;
  v13[32].Ptr = 0LL;
  v13[33].Ptr = 0LL;
  v13[34].Ptr = 0LL;
  v13[35].Ptr = 0LL;
  v13[36].Ptr = 0LL;
  LODWORD(v13[25].Ptr) = 2;
  LODWORD(v13[27].Ptr) = a2;
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v13[28],
          a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 187LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v14);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v13->Ptr + 2))(v13);
    goto LABEL_10;
  }
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v13[31],
          a4,
          0xFFFFFFFFFFFFFFFFuLL);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 188LL;
    goto LABEL_4;
  }
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v13[34],
          a5,
          0xFFFFFFFFFFFFFFFFuLL);
  v15 = v17;
  if ( v17 >= 0 )
  {
    LOBYTE(v13[37].Ptr) = a6;
    HIDWORD(v13[37].Ptr) = a7;
    v11 = v13;
    v26 = v13;
    v15 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v17);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v13->Ptr + 2))(v13);
  }
LABEL_10:
  if ( v15 < 0 )
  {
LABEL_19:
    v20 = (unsigned int)v15;
    v21 = 72LL;
    goto LABEL_20;
  }
  v18 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))v11->Ptr)(
          v11,
          &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
          &v25);
  v15 = v19;
  if ( v19 >= 0 )
  {
    v22 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *(_QWORD *)(a1 + 208),
            0,
            v25,
            1);
    v15 = v22;
    if ( v22 >= 0 )
    {
      v15 = 0;
      goto LABEL_21;
    }
    v20 = (unsigned int)v22;
    v21 = 74LL;
  }
  else
  {
    v20 = (unsigned int)v19;
    v21 = 73LL;
  }
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)v20);
LABEL_21:
  v23 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( v11 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 2))(v11);
  return (unsigned int)v15;
}
