/*
 * XREFs of _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::catch$15 @ 0x1800B9AEF
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::catch_15(
        __int64 a1,
        __int64 a2)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 248),
    0x181u,
    "shell\\twinui\\centennial\\centennialactivation.cpp");
  return &_LN28_1;
}
