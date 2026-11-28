/*
 * XREFs of _CLanguageLogicSingleton::LanguagePackInstallProgress_::_1_::dtor$2 @ 0x18004FC21
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguageLogicSingleton::LanguagePackInstallProgress_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2 + 216);
}
