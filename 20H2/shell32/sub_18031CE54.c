/*
 * XREFs of sub_18031CE54 @ 0x18031CE54
 * Callers:
 *     sub_18031ECD0 @ 0x18031ECD0 (sub_18031ECD0.c)
 *     sub_18031ED70 @ 0x18031ED70 (sub_18031ED70.c)
 * Callees:
 *     sub_180020CBC @ 0x180020CBC (sub_180020CBC.c)
 */

__int64 __fastcall sub_18031CE54(__int64 a1, __int128 *a2)
{
  __int64 v2; // rcx

  sub_180020CBC(a1, a2);
  *(_BYTE *)(v2 + 136) = 0;
  *(_QWORD *)(v2 + 16) = off_1805BBA08;
  *(_QWORD *)v2 = off_1805BB9D0;
  *(_QWORD *)(v2 + 24) = off_1805BBA28;
  *(_QWORD *)(v2 + 32) = off_1805BB970;
  *(_QWORD *)(v2 + 40) = off_1805BB998;
  *(_QWORD *)(v2 + 48) = off_1805BB830;
  return v2;
}
