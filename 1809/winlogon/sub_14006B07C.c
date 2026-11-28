/*
 * XREFs of sub_14006B07C @ 0x14006B07C
 * Callers:
 *     sub_14005BDC0 @ 0x14005BDC0 (sub_14005BDC0.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

ULONG sub_14006B07C()
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // ebx

  RtlEnterCriticalSection(&stru_1400AA950);
  TpWaitForWait(Wait, 1u);
  xmmword_1400AB388 = 0uLL;
  qword_1400AB398 = 0LL;
  v0 = NtSetIRTimer(TimerHandle, 0LL);
  v1 = v0;
  if ( v0 >= 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Bu, (__int64)&unk_140092DF0);
    }
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x1Au, (__int64)&unk_140092DF0, v0);
  }
  RtlLeaveCriticalSection(&stru_1400AA950);
  return RtlNtStatusToDosError(v1);
}
