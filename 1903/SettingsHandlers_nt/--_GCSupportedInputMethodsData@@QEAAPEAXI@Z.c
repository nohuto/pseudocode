/*
 * XREFs of ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180121238
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800187E8 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x180018A58 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004D7F0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ??1?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x180120E80 (--1-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@@std.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x180123154 (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x180123CA0 (--_ECKeyboardLogicSingleton@@UEAAPEAXI@Z.c)
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x180124210 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x18012428C (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x180145B80 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180145C28 (-Release@-$CTSmartObj@PEAVCSupportedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x180145D00 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180145F88 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002524C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800B7934 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 */

HMODULE *__fastcall CSupportedInputMethodsData::`scalar deleting destructor'(HMODULE *this)
{
  std::vector<std::wstring>::~vector<std::wstring>((__int64)(this + 70));
  std::vector<std::wstring>::~vector<std::wstring>((__int64)(this + 67));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>(this + 66);
  operator delete(this);
  return this;
}
