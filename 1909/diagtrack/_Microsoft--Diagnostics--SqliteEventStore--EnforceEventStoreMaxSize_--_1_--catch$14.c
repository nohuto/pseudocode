/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize_::_1_::catch$14 @ 0x18023115E
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x180230C68 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize_::_1_::catch_14(
        __int64 a1,
        __int64 a2)
{
  const struct wil::ResultException *v3; // rbx
  const GUID *v4; // r8
  const GUID *v5; // r9

  v3 = *(const struct wil::ResultException **)(a2 + 72);
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 56),
    v3);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
  {
    *(_DWORD *)(a2 + 48) = *((_DWORD *)v3 + 7);
    *(_QWORD *)(a2 + 112) = a2 + 48;
    *(_DWORD *)(a2 + 120) = 4;
    *(_DWORD *)(a2 + 124) = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802EAA6A, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)(a2 + 80));
  }
  return &loc_180231102;
}
