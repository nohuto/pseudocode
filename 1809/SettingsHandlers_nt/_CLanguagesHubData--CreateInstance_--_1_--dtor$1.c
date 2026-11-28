/*
 * XREFs of _CLanguagesHubData::CreateInstance_::_1_::dtor$1 @ 0x1802280D4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall CLanguagesHubData::CreateInstance_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>::~unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>(
           (_RTL_CRITICAL_SECTION **)(a2 + 64),
           a2);
}
