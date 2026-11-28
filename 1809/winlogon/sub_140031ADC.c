/*
 * XREFs of sub_140031ADC @ 0x140031ADC
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 sub_140031ADC()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 0;
  v1 = RtlInitializeCriticalSection(&stru_1400AA9C8);
  if ( v1 < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 13LL, &unk_14008B728, (unsigned int)v1);
    }
    return RtlNtStatusToDosError(v1);
  }
  return v0;
}
