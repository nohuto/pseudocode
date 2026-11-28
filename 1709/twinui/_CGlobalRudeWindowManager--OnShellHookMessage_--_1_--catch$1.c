/*
 * XREFs of _CGlobalRudeWindowManager::OnShellHookMessage_::_1_::catch$1 @ 0x18010FCEC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CGlobalRudeWindowManager::OnShellHookMessage_::_1_::catch_1(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 136),
                            0x157u,
                            "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
  return &_LN17;
}
