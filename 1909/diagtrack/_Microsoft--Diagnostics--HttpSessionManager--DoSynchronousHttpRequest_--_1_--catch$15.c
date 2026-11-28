/*
 * XREFs of _Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest_::_1_::catch$15 @ 0x180027B4C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest_::_1_::catch_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 264) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 216),
                            (void *)0xAB,
                            (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
                            a4);
  return &loc_180027B25;
}
