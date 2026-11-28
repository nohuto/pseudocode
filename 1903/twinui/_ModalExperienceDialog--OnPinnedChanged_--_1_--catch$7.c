/*
 * XREFs of _ModalExperienceDialog::OnPinnedChanged_::_1_::catch$7 @ 0x1802CD991
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ModalExperienceDialog::OnPinnedChanged_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 192) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 168),
                            0xB7Bu,
                            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                            a4);
  return &_LN32_3;
}
