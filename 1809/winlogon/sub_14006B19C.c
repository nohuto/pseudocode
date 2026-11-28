/*
 * XREFs of sub_14006B19C @ 0x14006B19C
 * Callers:
 *     sub_14005B470 @ 0x14005B470 (sub_14005B470.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

ULONG __fastcall sub_14006B19C(unsigned int a1, __int64 a2)
{
  __int64 v3; // rsi
  NTSTATUS v4; // eax
  NTSTATUS v5; // edi
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1;
  DueTime.QuadPart = 0LL;
  RtlEnterCriticalSection(&stru_1400AA950);
  TpSetWait(Wait, TimerHandle, 0LL);
  DueTime.QuadPart = -10000 * v3;
  v4 = NtSetIRTimer(TimerHandle, &DueTime);
  v5 = v4;
  if ( v4 >= 0 )
  {
    xmmword_1400AB388 = *(_OWORD *)a2;
    qword_1400AB398 = *(_QWORD *)(a2 + 16);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      GetTickCount();
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x19u, (__int64)&unk_140092DF0, v3);
    }
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_DWORD *)off_1400A5178 + 7) & 0x400) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x18u, (__int64)&unk_140092DF0, v4);
  }
  RtlLeaveCriticalSection(&stru_1400AA950);
  return RtlNtStatusToDosError(v5);
}
