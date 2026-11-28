/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$18 @ 0x1801B85B4
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch_18(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 80) = v3;
  if ( v3 != -2147023781 && !*(_BYTE *)(*(_QWORD *)(a2 + 128) + 601LL) )
    wil::details::in1diag3::FailFast_Hr(
      *(wil::details::in1diag3 **)(a2 + 312),
      329LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v3);
  return &loc_1801B8539;
}
