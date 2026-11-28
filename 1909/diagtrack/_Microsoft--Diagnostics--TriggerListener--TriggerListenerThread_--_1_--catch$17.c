/*
 * XREFs of _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$17 @ 0x1801BCC31
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042EA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch_17(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 64) = v3;
  if ( v3 != -2147023781 )
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 280),
      249LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
      (const char *)v3);
  return &loc_1801BCBD1;
}
