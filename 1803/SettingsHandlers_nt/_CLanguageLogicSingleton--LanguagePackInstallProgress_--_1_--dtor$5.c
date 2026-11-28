/*
 * XREFs of _CLanguageLogicSingleton::LanguagePackInstallProgress_::_1_::dtor$5 @ 0x18004FC39
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguageLogicSingleton::LanguagePackInstallProgress_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2 + 216);
}
