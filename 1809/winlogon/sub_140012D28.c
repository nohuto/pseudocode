/*
 * XREFs of sub_140012D28 @ 0x140012D28
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 */

__int64 sub_140012D28()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1400AA270 )
  {
    if ( Wait )
    {
      TpSetWait(Wait, 0LL, 0LL);
      TpWaitForWait(Wait, 1u);
      TpReleaseWait(Wait);
      Wait = 0LL;
    }
    if ( TimerHandle )
    {
      NtSetIRTimer(TimerHandle, 0LL);
      CloseHandle(TimerHandle);
      TimerHandle = 0LL;
    }
    v0 = sub_140012DCC();
    if ( v0 )
      dword_1400A7900 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400AA950);
  }
  return v0;
}
