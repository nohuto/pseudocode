/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary_::_1_::catch$5 @ 0x1800EFD3B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C0BE0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0xA2C,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           a4);
  return &loc_1800EFD18;
}
