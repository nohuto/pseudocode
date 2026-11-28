/*
 * XREFs of _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch$321 @ 0x180171BE1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch_321(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 296),
    327LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
    (const char *)v3);
  *(_DWORD *)(a2 + 304) = 2;
  **(_DWORD **)(a2 + 312) = 2;
  return &loc_180171B10;
}
