/*
 * XREFs of ?GetNonEmptyLanguageName@CLanguageLogicSingleton@@KAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x18004F528
 * Callers:
 *     ?GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18004F328 (-GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180162A9C (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180162E5C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180163224 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CLanguageLogicSingleton::GetNonEmptyLanguageName(
        const unsigned __int16 *a1,
        struct LANGITEMTYPE *a2)
{
  if ( !a1 || !*a1 )
    return (const unsigned __int16 *)((char *)a2 + 512);
  return a1;
}
