/*
 * XREFs of ?InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z @ 0x180172E60
 * Callers:
 *     <none>
 * Callees:
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x1801640B4 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 */

__int64 __fastcall CLPInstallProgressHandler::InstallComplete(CLPInstallProgressHandler *this, WCHAR *a2, int a3)
{
  CLanguageLogicSingleton::LanguagePackInstallComplete(
    (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
    a2,
    a3);
  return 0LL;
}
