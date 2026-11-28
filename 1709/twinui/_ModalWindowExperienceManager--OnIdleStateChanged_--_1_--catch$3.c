/*
 * XREFs of _ModalWindowExperienceManager::OnIdleStateChanged_::_1_::catch$3 @ 0x18010F385
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ModalWindowExperienceManager::OnIdleStateChanged_::_1_::catch_3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 120),
                            0x49Fu,
                            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp");
  return &_LN21;
}
