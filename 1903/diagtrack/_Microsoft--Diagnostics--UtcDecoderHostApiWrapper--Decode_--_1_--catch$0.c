/*
 * XREFs of _Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Decode_::_1_::catch$0 @ 0x180022FC1
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Decode_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0x106,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecode"
                                          "rhostapiwrapper.cpp",
                            a4);
  return &loc_180022FB5;
}
