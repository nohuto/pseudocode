/*
 * XREFs of _Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize_::_1_::catch$24 @ 0x1802B04CF
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18016F0FC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize_::_1_::catch_24(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 728),
                           (void *)0xB0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
                           a4);
  return 0LL;
}
