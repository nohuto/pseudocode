/*
 * XREFs of sub_18047C200 @ 0x18047C200
 * Callers:
 *     sub_18047C450 @ 0x18047C450 (sub_18047C450.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18047C9B0 @ 0x18047C9B0 (sub_18047C9B0.c)
 */

__int64 __fastcall sub_18047C200(_QWORD *a1)
{
  --dword_1806D7428;
  *a1 = &off_1805CABA8;
  a1[4] = &off_1805CAB90;
  a1[6] = off_1805CABB8;
  sub_18047C9B0(a1 + 8);
  sub_18001DEC0(a1 + 7);
  return sub_18047C254(a1);
}
