/*
 * XREFs of _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::catch$27 @ 0x180171A03
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::catch_27(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int *v4; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 136),
    164LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
    (const char *)v3);
  v4 = *(unsigned int **)(a2 + 32);
  *v4 = v3;
  v4[1] = 0;
  return &loc_1801719C2;
}
