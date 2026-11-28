/*
 * XREFs of _CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::catch$4 @ 0x1800DBE56
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::catch_4(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 184),
                           0x8Au,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
  return &_LN20_0;
}
