/*
 * XREFs of __lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_::operator()_::_1_::catch$162 @ 0x1800B3BEF
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_::operator()_::_1_::catch_162(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1640),
                           (void *)0x21E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           a4);
  return &loc_1800B3A0A;
}
