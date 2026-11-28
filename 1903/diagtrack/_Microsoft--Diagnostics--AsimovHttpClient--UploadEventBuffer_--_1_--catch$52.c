/*
 * XREFs of _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::catch$52 @ 0x18006AEA7
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::catch_52(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 84) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1352),
                           (void *)0xBC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
                           a4);
  return &loc_18006ADDA;
}
