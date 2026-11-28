/*
 * XREFs of ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x180171080
 * Callers:
 *     ?LanguagePackInstallProgress@CLanguageLogicSingleton@@QEAAXPEBGI@Z @ 0x18004F94C (-LanguagePackInstallProgress@CLanguageLogicSingleton@@QEAAXPEBGI@Z.c)
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x1801640B4 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 *     ??_G?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAAPEAXI@Z @ 0x180170EA8 (--_G-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAAPEAXI@Z.c)
 *     ?Release@?$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801713B0 (-Release@-$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V-$CTSmartPtr_PolicyComplete@VCT.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *__fastcall LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(
        LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  operator delete(this);
  return this;
}
