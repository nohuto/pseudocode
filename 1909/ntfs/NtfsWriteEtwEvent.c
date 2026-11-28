/*
 * XREFs of NtfsWriteEtwEvent @ 0x1C0227D54
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1C0223BA8 (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0223CA0 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C022406C (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS v4; // [rsp+68h] [rbp+20h]

  if ( qword_1C008F378 )
  {
    v4 = EtwWrite(qword_1C008F378, EventDescriptor, 0LL, UserDataCount, UserData);
    if ( v4 < 0 )
      _InterlockedIncrement((_DWORD *)&xmmword_1C008E840 + 1);
    if ( NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 3029188LL);
    return (unsigned int)v4;
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C008E840 + 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 3029160LL);
    return 3221225480LL;
  }
}
