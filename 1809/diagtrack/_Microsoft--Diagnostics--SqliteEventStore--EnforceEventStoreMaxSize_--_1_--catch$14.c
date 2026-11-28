/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize_::_1_::catch$14 @ 0x18004D85D
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize_::_1_::catch_14(
        __int64 a1,
        __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
  {
    *(_DWORD *)(a2 + 48) = *(_DWORD *)(*(_QWORD *)(a2 + 72) + 28LL);
    *(_QWORD *)(a2 + 112) = a2 + 48;
    *(_DWORD *)(a2 + 120) = 4;
    *(_DWORD *)(a2 + 124) = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA9FB, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)(a2 + 80));
  }
  return &loc_18004D801;
}
