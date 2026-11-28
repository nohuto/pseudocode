/*
 * XREFs of sub_14007DDD8 @ 0x14007DDD8
 * Callers:
 *     sub_14007DEE0 @ 0x14007DEE0 (sub_14007DEE0.c)
 *     sub_14007DFC8 @ 0x14007DFC8 (sub_14007DFC8.c)
 *     sub_14007E380 @ 0x14007E380 (sub_14007E380.c)
 *     sub_14007E448 @ 0x14007E448 (sub_14007E448.c)
 *     sub_14007E4C8 @ 0x14007E4C8 (sub_14007E4C8.c)
 *     sub_14007E7C4 @ 0x14007E7C4 (sub_14007E7C4.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14007DDD8(HKEY a1)
{
  unsigned __int32 v1; // ebx

  v1 = RegCloseKey(a1);
  if ( v1
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xBu, (__int64)&unk_140097120, v1);
  }
  return v1;
}
