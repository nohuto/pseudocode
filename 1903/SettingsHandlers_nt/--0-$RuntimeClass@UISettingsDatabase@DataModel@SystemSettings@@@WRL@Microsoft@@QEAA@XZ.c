/*
 * XREFs of ??0?$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801245F8
 * Callers:
 *     ??$MakeAndInitialize@VCKeyboardOptionSettingsDB@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardOptionSettingsDB@DataModel@SystemSettings@@@Z @ 0x180053344 (--$MakeAndInitialize@VCKeyboardOptionSettingsDB@DataModel@SystemSettings@@V123@$$V@Details@WRL@M.c)
 *     ??$MakeAndInitialize@VLanguageIMESettingDBHolder@DataModel@SystemSettings@@UIInspectable@@PEAUISettingsDatabase@23@PEAU523@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUISettingsDatabase@DataModel@SystemSettings@@1@Z @ 0x1800614DC (--$MakeAndInitialize@VLanguageIMESettingDBHolder@DataModel@SystemSettings@@UIInspectable@@PEAUIS.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800618E4 (-CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1800619C0 (-CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180061A9C (-CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectab.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180061B78 (-CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectab.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180061C54 (-CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@.c)
 *     ?CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180061D30 (-CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@.c)
 *     ?CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180061E0C (-CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@.c)
 *     ??$Make@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BF144 (--$Make@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@$.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>(
        _QWORD *a1)
{
  a1[3] = 1LL;
  *a1 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
  a1[1] = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
