/*
 * XREFs of _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::catch$436 @ 0x18011F8A3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::catch_436(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 176) = v3;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 456),
    372LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
    (const char *)v3);
  **(_DWORD **)(a2 + 200) = 0;
  return &loc_18011F804;
}
