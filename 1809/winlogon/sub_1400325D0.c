/*
 * XREFs of sub_1400325D0 @ 0x1400325D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14001E570 @ 0x14001E570 (sub_14001E570.c)
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400325D0(__int64 a1)
{
  __int64 result; // rax

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 37LL, &unk_14008AE50);
  }
  sub_14001E570(3);
  result = sub_140032634(3LL, a1 + 48, a1 + 52, 0LL);
  if ( (_DWORD)result
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 38LL, &unk_14008AE50, (unsigned int)result);
  }
  return result;
}
