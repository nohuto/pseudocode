/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::catch$13 @ 0x1801BBAAD
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::catch_13(wil *a1, __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9

  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
  {
    *(_QWORD *)(a2 + 4384) = a2 + 48;
    *(_DWORD *)(a2 + 4392) = 4;
    *(_DWORD *)(a2 + 4396) = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E78CF, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)(a2 + 4352));
  }
  return &loc_1801BBA12;
}
