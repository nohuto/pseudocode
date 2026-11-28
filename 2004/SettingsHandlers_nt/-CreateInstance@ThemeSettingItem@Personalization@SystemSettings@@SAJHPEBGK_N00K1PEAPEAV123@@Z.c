/*
 * XREFs of ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z @ 0x18013C2D8
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x18013F95C (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x180015DD0 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
        int a1,
        const unsigned __int16 *a2,
        int a3,
        char a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        unsigned int a7,
        bool a8,
        struct SystemSettings::Personalization::ThemeSettingItem **a9)
{
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a9 = 0LL;
  v13 = operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)v13);
    v14[26] = 0LL;
    v14[27] = 0LL;
    v14[28] = 0LL;
    *v14 = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v14[1] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v14[2] = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v14[3] = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v14[4] = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v14[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_DWORD *)v14 + 74) = 0;
    v14[38] = 0LL;
    v14[39] = 0LL;
    v14[11] = v14 + 37;
    v14[29] = 0LL;
    v14[30] = 0LL;
    v14[31] = 0LL;
    v14[32] = 0LL;
    v14[33] = 0LL;
    v14[34] = 0LL;
    *((_DWORD *)v14 + 72) = a1;
    *((_DWORD *)v14 + 70) = a7;
    *((_DWORD *)v14 + 71) = a3;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(v14 + 26),
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 43LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v15);
      goto LABEL_12;
    }
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(v14 + 29),
            a5,
            0xFFFFFFFFFFFFFFFFuLL);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 44LL;
      goto LABEL_8;
    }
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(v14 + 32),
            a6,
            0xFFFFFFFFFFFFFFFFuLL);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 45LL;
      goto LABEL_8;
    }
    v16 = 0;
    *((_BYTE *)v14 + 292) = a8;
    *((_BYTE *)v14 + 293) = a4;
    *a9 = (struct SystemSettings::Personalization::ThemeSettingItem *)v14;
  }
  else
  {
    v16 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)0x8007000ELL);
  }
  v14 = 0LL;
LABEL_12:
  if ( v14 )
    (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
  return v16;
}
