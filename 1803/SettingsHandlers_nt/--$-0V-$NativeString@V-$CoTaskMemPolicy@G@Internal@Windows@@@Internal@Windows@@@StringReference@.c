/*
 * XREFs of ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@StringReference@Internal@Windows@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x18016D9E8
 * Callers:
 *     ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18016E020 (-Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x1802278C0 (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800B4870 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

Windows::Internal::StringReference *__fastcall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *a1,
        const WCHAR **a2)
{
  Windows::Internal::StringReference::_ConstructorHelper(a1, *a2);
  return a1;
}
