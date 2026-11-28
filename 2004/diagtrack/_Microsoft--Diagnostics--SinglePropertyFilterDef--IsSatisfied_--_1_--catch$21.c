/*
 * XREFs of _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::catch$21 @ 0x1802ADAF4
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008D364 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18016F0A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::catch_21(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 136) = v3;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 664),
    (void *)0x121,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\singlepropertyfilter.cpp",
    (const char *)v3);
  **(_DWORD **)(a2 + 152) = 0;
  return 0LL;
}
