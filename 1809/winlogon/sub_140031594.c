/*
 * XREFs of sub_140031594 @ 0x140031594
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

ULONG sub_140031594()
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // ebx

  v0 = RtlInitializeCriticalSection(&stru_1400AA458);
  v1 = v0;
  if ( v0 < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 10LL, &unk_1400918E8, (unsigned int)v0);
    }
    return RtlNtStatusToDosError(v1);
  }
  else
  {
    dword_1400AA128 = 1;
    qword_1400AA450 = (__int64)&qword_1400AA448;
    qword_1400AA448 = (__int64)&qword_1400AA448;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_1400918E8);
    }
    return 0;
  }
}
