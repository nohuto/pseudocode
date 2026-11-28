/*
 * XREFs of _Microsoft::Diagnostics::ManagedAggregatorManager::EventThreadProc_::_1_::catch$4 @ 0x1802B6683
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180175358 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::EventThreadProc_::_1_::catch_4(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 32) = v3;
  if ( v3 != -2147023781 )
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 104),
      (void *)0xC6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedaggregatormanager.cpp",
      (const char *)v3);
  return 0LL;
}
