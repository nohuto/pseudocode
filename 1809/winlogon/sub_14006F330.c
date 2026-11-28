/*
 * XREFs of sub_14006F330 @ 0x14006F330
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 */

__int64 __fastcall sub_14006F330(__int64 a1, const char *a2)
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 0xEu, (__int64)&unk_14008B1E8, a2);
  }
  return sub_140019E28((__int64)a2, 0, 0x10u);
}
