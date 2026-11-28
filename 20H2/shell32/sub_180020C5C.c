/*
 * XREFs of sub_180020C5C @ 0x180020C5C
 * Callers:
 *     sub_180020BD0 @ 0x180020BD0 (sub_180020BD0.c)
 *     sub_18031D910 @ 0x18031D910 (sub_18031D910.c)
 * Callees:
 *     sub_180020CBC @ 0x180020CBC (sub_180020CBC.c)
 */

_QWORD *__fastcall sub_180020C5C(__int64 a1)
{
  _QWORD *v1; // rcx

  sub_180020CBC(a1, &unk_1805F9680);
  v1[2] = off_180597518;
  *v1 = off_180597538;
  v1[3] = off_1805974C8;
  v1[4] = off_1805974A0;
  v1[5] = off_180597468;
  v1[6] = off_180597448;
  return v1;
}
