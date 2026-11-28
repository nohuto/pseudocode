/*
 * XREFs of _GamingOverlayExperienceManager::GetNonServiceProcessListAndIds_::_1_::catch$4 @ 0x18024FB1F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180114310 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall GamingOverlayExperienceManager::GetNonServiceProcessListAndIds_::_1_::catch_4(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 4408),
    (void *)0xA64,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)0x8007000ELL);
  return &loc_18024FAC4;
}
