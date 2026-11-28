/*
 * XREFs of sub_1805078B8 @ 0x1805078B8
 * Callers:
 *     sub_180507A0C @ 0x180507A0C (sub_180507A0C.c)
 * Callees:
 *     sub_1805066F0 @ 0x1805066F0 (sub_1805066F0.c)
 */

__int64 __fastcall sub_1805078B8(__int64 a1)
{
  __int64 v1; // rcx

  sub_1805066F0(a1);
  *(_QWORD *)(v1 + 8) = off_1805B5F68;
  *(_QWORD *)v1 = off_1805CEEF0;
  *(_QWORD *)(v1 + 16) = off_1805B5EA0;
  *(_QWORD *)(v1 + 24) = off_1805B5EC0;
  *(_QWORD *)(v1 + 32) = off_1805B5E80;
  *(_OWORD *)(v1 + 136) = 0LL;
  *(_OWORD *)(v1 + 152) = 0LL;
  *(_QWORD *)(v1 + 168) = 0LL;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_QWORD *)(v1 + 184) = 0LL;
  *(_QWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 200) = 0LL;
  return v1;
}
