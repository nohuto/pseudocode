/*
 * XREFs of NtfsWriteEtwEvent @ 0x1C01F62B0
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1C01F226C (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01F2364 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01F26CC (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS v4; // [rsp+68h] [rbp+20h]

  if ( qword_1C0087338 )
  {
    v4 = EtwWrite(qword_1C0087338, EventDescriptor, 0LL, UserDataCount, UserData);
    if ( v4 < 0 )
      _InterlockedIncrement((_DWORD *)&xmmword_1C0086860 + 1);
    if ( NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 3029133LL);
    return (unsigned int)v4;
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0086860 + 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 3029105LL);
    return 3221225480LL;
  }
}
