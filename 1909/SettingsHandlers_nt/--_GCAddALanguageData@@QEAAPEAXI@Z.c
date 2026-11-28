/*
 * XREFs of ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x180121DBC
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18004B1B4 (--1-$out_param_t@V-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@wistd@.c)
 *     ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@QEAA@XZ @ 0x18004B214 (--1-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@wistd@@@wistd@@QEAA@X.c)
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004DCC0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@std@@@std@@QEAA@XZ @ 0x18008E5B0 (--1-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800B7F64 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 */

void **__fastcall CAddALanguageData::`scalar deleting destructor'(void **this)
{
  std::vector<std::wstring>::~vector<std::wstring>((__int64)(this + 8));
  std::wstring::~wstring(this + 4);
  std::wstring::~wstring(this);
  operator delete(this);
  return this;
}
