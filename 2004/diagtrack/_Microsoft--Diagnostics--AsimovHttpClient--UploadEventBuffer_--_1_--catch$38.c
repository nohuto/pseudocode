/*
 * XREFs of _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::catch$38 @ 0x1802B89D6
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18016F0FC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::catch_38(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 2472),
                            (void *)0xEF,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
                            a4);
  return 0LL;
}
