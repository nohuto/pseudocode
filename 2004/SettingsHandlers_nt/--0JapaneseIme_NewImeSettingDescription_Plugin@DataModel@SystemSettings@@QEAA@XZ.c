/*
 * XREFs of ??0JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F65C0
 * Callers:
 *     ??$Make@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@@12@XZ @ 0x1800F75A0 (--$Make@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@$$V@Details@WRL@M.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x180015DD0 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ @ 0x1800F8A44 (-OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *__fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin::JapaneseIme_NewImeSettingDescription_Plugin(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *this)
{
  int v2; // edi
  void *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Input::CInputPrecisionTouchPadThreeFingerGestureText::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Input::CInputPrecisionTouchPadText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = 0LL;
  v2 = 0;
  v3 = (void *)qword_1803947D8;
  if ( qword_1803947D8
    || ((qword_1803947D8 = 0LL,
         v2 = -2147024882,
         (v3 = operator new(1uLL, (const struct std::nothrow_t *)&std::nothrow)) == 0LL)
      ? (v3 = (void *)qword_1803947D8)
      : (void *)(v2 = 0, qword_1803947D8 = (__int64)v3),
        v2 >= 0) )
  {
    *((_QWORD *)this + 26) = v3;
  }
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xEB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v2);
    JUMPOUT(0x1800F66A7LL);
  }
  CJapaneseIMEData::OnNewImeSettingDescriptionShown(retaddr);
  return this;
}
