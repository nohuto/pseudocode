/*
 * XREFs of _DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::catch$4 @ 0x180171A36
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801143C8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x13E,
    (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
    a4);
  return &loc_180171A23;
}
