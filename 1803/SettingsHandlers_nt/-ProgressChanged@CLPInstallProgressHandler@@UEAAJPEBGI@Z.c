/*
 * XREFs of ?ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z @ 0x180172E80
 * Callers:
 *     <none>
 * Callees:
 *     ?LanguagePackInstallProgress@CLanguageLogicSingleton@@QEAAXPEBGI@Z @ 0x18004F94C (-LanguagePackInstallProgress@CLanguageLogicSingleton@@QEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLPInstallProgressHandler::ProgressChanged(
        CLPInstallProgressHandler *this,
        const WCHAR *a2,
        unsigned int a3)
{
  CLanguageLogicSingleton::LanguagePackInstallProgress(
    (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
    a2,
    a3);
  return 0LL;
}
