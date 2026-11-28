/*
 * XREFs of sub_1400159D0 @ 0x1400159D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_1400159D0(__int64 a1)
{
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 64LL, &unk_14008B0A0);
  }
  return sub_14001600C(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 32));
}
