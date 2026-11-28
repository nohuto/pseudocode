/*
 * XREFs of sub_14000A050 @ 0x14000A050
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_14000A050(__int64 a1)
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 51LL, &unk_14008AE40);
  }
  *(_DWORD *)(a1 + 24) = 0;
  return sub_14001600C(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 32));
}
