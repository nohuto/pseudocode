/*
 * XREFs of _EnumerateMappingResultsCallBack::OnMappingResultFound_::_1_::catch$4 @ 0x180247C61
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall EnumerateMappingResultsCallBack::OnMappingResultFound_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 88),
                            0x1Fu,
                            "shell\\twinui\\stringfeedback\\lib\\enumeratemappingresultscallback.cpp",
                            a4);
  return &_LN8_30;
}
