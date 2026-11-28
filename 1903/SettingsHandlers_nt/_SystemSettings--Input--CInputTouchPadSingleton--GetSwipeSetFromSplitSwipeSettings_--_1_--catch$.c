/*
 * XREFs of _SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings_::_1_::catch$1 @ 0x180194EAA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800B0720 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0xFE,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
                            a4);
  return &loc_180194E7F;
}
