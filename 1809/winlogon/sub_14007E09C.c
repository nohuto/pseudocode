/*
 * XREFs of sub_14007E09C @ 0x14007E09C
 * Callers:
 *     sub_14007E8F4 @ 0x14007E8F4 (sub_14007E8F4.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007E380 @ 0x14007E380 (sub_14007E380.c)
 */

__int64 sub_14007E09C()
{
  int v0; // eax
  unsigned int Data; // [rsp+30h] [rbp+8h] BYREF

  Data = 0;
  v0 = sub_14007E380(L"SetupType", (LPBYTE)&Data);
  if ( v0
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xFu, (__int64)&unk_140097120, v0);
  }
  return Data;
}
