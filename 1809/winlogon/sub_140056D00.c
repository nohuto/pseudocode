/*
 * XREFs of sub_140056D00 @ 0x140056D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140019DC4 @ 0x140019DC4 (sub_140019DC4.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_140056D00(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Au, (__int64)&unk_140091620);
  }
  sub_140019DC4();
  sub_1400288A4(*v1);
  sub_14000C138((__int64)v1, 2, 0, 0);
  sub_14001B834();
  return sub_140012CF0();
}
