/*
 * XREFs of __lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator()_::_1_::catch$106 @ 0x1800C3EEA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator()_::_1_::catch_106(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 2056),
                           (void *)0x269,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           a4);
  return &loc_1800C3BB0;
}
