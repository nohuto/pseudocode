/*
 * XREFs of _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::catch$15 @ 0x1800BDB5F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801142E8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::catch_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x180,
    (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
    a4);
  return &loc_1800BD9B8;
}
