/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::ToUIntTStrict_unsigned___int64__::_1_::catch$28 @ 0x18007616D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict_unsigned___int64__::_1_::catch_28(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x99,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           a4);
  return &loc_18007613D;
}
