/*
 * XREFs of sub_140065770 @ 0x140065770
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 */

__int64 __fastcall sub_140065770(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Bu, (__int64)&unk_14008B148);
  }
  sub_140064FC0(v1, 1);
  sub_1400288A4(*v1);
  return sub_140012CF0();
}
