/*
 * XREFs of _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch$47 @ 0x18017F91F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch_47(wil *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 168),
    1339LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
    (const char *)v3);
  v4 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)v4 = v3;
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_BYTE *)(v4 + 40) = 2;
  return &loc_18017F8D8;
}
