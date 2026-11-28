/*
 * XREFs of _Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace_::_1_::catch$49 @ 0x18019FD8D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace_::_1_::catch_49(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 112) = v3;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 2504),
    174LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
    (const char *)v3);
  return &loc_18019F8B4;
}
