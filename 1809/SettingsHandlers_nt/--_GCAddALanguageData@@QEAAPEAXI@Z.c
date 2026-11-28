/*
 * XREFs of ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x18010608C
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180039C24 (--1-$out_param_t@V-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@wistd@.c)
 *     ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@QEAA@XZ @ 0x180039CA4 (--1-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@wistd@@@wistd@@QEAA@X.c)
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18003C7A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D7E0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

void **__fastcall CAddALanguageData::`scalar deleting destructor'(void **this)
{
  std::vector<std::wstring const>::_Tidy((__int64)(this + 11));
  std::vector<std::wstring const>::_Tidy((__int64)(this + 8));
  std::wstring::~wstring(this + 4);
  std::wstring::~wstring(this);
  operator delete(this);
  return this;
}
