/*
 * XREFs of sub_14007E244 @ 0x14007E244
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

__int64 __fastcall sub_14007E244(REGSAM samDesired, PHKEY phkResult)
{
  unsigned __int32 v2; // ebx

  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, samDesired, phkResult);
  if ( v2
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_140097120, v2);
  }
  return v2;
}
