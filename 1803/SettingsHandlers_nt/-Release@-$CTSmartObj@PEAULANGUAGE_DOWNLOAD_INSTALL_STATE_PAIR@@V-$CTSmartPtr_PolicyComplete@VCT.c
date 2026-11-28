/*
 * XREFs of ?Release@?$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801713B0
 * Callers:
 *     ?LanguagePackInstallProgress@CLanguageLogicSingleton@@QEAAXPEBGI@Z @ 0x18004F94C (-LanguagePackInstallProgress@CLanguageLogicSingleton@@QEAAXPEBGI@Z.c)
 *     _CLanguageLogicSingleton::LanguagePackInstallProgress_::_1_::dtor$2 @ 0x18004FC21 (_CLanguageLogicSingleton--LanguagePackInstallProgress_--_1_--dtor$2.c)
 *     _CLanguageLogicSingleton::LanguagePackInstallProgress_::_1_::dtor$5 @ 0x18004FC39 (_CLanguageLogicSingleton--LanguagePackInstallProgress_--_1_--dtor$5.c)
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x1801640B4 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 *     _CLanguageLogicSingleton::LanguagePackInstallComplete_::_1_::dtor$2 @ 0x180164353 (_CLanguageLogicSingleton--LanguagePackInstallComplete_--_1_--dtor$2.c)
 * Callees:
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x180171080 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
 */

LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *__fastcall CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **a1)
{
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(result);
  return result;
}
