/*
 * XREFs of _Microsoft::Diagnostics::OsEvents::TimerCallback_::_1_::catch$0 @ 0x180040697
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void *__fastcall Microsoft::Diagnostics::OsEvents::TimerCallback_::_1_::catch_0(__int64 a1, __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9

  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D23DF, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)(a2 + 56));
  return &loc_180040683;
}
