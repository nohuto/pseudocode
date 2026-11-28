/*
 * XREFs of _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch$58 @ 0x1802C1100
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008D364 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18016F0A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch_58(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 232),
    (void *)0x147,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
    (const char *)v3);
  *(_DWORD *)(a2 + 48) = 2;
  **(_DWORD **)(a2 + 248) = 2;
  return 0LL;
}
