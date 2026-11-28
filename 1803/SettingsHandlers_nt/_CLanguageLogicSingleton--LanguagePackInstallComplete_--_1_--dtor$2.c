/*
 * XREFs of _CLanguageLogicSingleton::LanguagePackInstallComplete_::_1_::dtor$2 @ 0x180164353
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguageLogicSingleton::LanguagePackInstallComplete_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2 + 320);
}
