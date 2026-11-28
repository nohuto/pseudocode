/*
 * XREFs of _EnumerateMappingResultsCallBack::OnMappingResultFound_::_1_::catch$4 @ 0x180246991
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall EnumerateMappingResultsCallBack::OnMappingResultFound_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0x1F,
                            (__int64)"shell\\twinui\\stringfeedback\\lib\\enumeratemappingresultscallback.cpp",
                            a4);
  return &loc_180246976;
}
