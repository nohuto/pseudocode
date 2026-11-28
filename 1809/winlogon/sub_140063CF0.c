/*
 * XREFs of sub_140063CF0 @ 0x140063CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

DWORD __fastcall sub_140063CF0(__int64 a1)
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x46u, (__int64)&unk_14008B0A0);
  }
  return sub_14001600C(*(_QWORD *)(a1 + 8), *(void **)(a1 + 32));
}
