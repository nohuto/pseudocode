/*
 * XREFs of sub_140030E50 @ 0x140030E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 sub_140030E50()
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 226LL, &unk_14008B0A0);
  }
  RtlEnterCriticalSection(&stru_1400AA4C0);
  dword_1400AA150 = 1;
  RtlLeaveCriticalSection(&stru_1400AA4C0);
  return 0LL;
}
