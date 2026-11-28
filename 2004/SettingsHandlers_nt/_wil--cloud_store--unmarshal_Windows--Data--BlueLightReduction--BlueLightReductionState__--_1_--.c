/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::BlueLightReductionState__::_1_::catch$20 @ 0x180241F7D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180016DB8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::BlueLightReductionState__::_1_::catch_20(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 296),
    (void *)0x58D,
    (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
    a4);
  *(_BYTE *)(*(_QWORD *)(a2 + 304) + 41LL) = 1;
  return &loc_1800561E6;
}
