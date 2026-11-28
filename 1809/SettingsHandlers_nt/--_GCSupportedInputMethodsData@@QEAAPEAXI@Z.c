/*
 * XREFs of ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180106248
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800186D8 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x180018754 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18003C7A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ??1?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x180105E88 (--1-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@@std.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x180107FF4 (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x180108DF0 (--_ECKeyboardLogicSingleton@@UEAAPEAXI@Z.c)
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x180109360 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1801093D8 (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x18016E400 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18016E4A8 (-Release@-$CTSmartObj@PEAVCSupportedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x18016E580 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18016E810 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800174D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

HMODULE *__fastcall CSupportedInputMethodsData::`scalar deleting destructor'(HMODULE *this)
{
  std::vector<std::wstring const>::_Tidy((__int64)(this + 70));
  std::vector<std::wstring const>::_Tidy((__int64)(this + 67));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>(this + 66);
  operator delete(this);
  return this;
}
