/*
 * XREFs of _CLanguagesHubData::CreateInstance_::_1_::dtor$1 @ 0x1801F9B4C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPCRITICAL_SECTION __fastcall CLanguagesHubData::CreateInstance_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CLanguagesHubData>::~unique_ptr<CLanguagesHubData>((_RTL_CRITICAL_SECTION **)(a2 + 64));
}
