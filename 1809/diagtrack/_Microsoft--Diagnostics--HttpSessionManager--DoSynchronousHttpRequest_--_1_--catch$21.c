/*
 * XREFs of _Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest_::_1_::catch$21 @ 0x180020959
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest_::_1_::catch_21(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 296),
                           (void *)0xAF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\httpsessionmanager.cpp",
                           a4);
  return &loc_180020909;
}
