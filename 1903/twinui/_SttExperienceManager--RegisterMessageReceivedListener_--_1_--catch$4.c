/*
 * XREFs of _SttExperienceManager::RegisterMessageReceivedListener_::_1_::catch$4 @ 0x1803EAD79
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SttExperienceManager::RegisterMessageReceivedListener_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 136),
                            0x32Eu,
                            "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                            a4);
  return &_LN34_5;
}
