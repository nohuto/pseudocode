/*
 * XREFs of sub_14006F650 @ 0x14006F650
 * Callers:
 *     <none>
 * Callees:
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14006F650(__int64 a1)
{
  __int64 result; // rax

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x33u, (__int64)&unk_14008B1E8);
  }
  result = sub_140053DD4(*(__int64 **)(a1 + 8), 0);
  if ( (_DWORD)result
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 3u )
  {
    return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x34u, (__int64)&unk_14008B1E8, result);
  }
  return result;
}
