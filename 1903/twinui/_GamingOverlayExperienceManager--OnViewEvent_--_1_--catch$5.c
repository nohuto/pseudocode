/*
 * XREFs of _GamingOverlayExperienceManager::OnViewEvent_::_1_::catch$5 @ 0x1800DE14F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall GamingOverlayExperienceManager::OnViewEvent_::_1_::catch_5(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 304) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 296),
                            0xB50u,
                            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp");
  return &loc_18010DC60;
}
