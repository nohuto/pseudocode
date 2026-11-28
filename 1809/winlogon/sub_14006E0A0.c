/*
 * XREFs of sub_14006E0A0 @ 0x14006E0A0
 * Callers:
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_14006E0A0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v2 = *(_QWORD *)(a1 + 144);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x43u, (__int64)&unk_14008B1C8);
      v2 = *(_QWORD *)(a1 + 144);
    }
  }
  return sub_1400734C4(v2);
}
