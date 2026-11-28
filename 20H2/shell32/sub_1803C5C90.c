/*
 * XREFs of sub_1803C5C90 @ 0x1803C5C90
 * Callers:
 *     sub_1803C81C0 @ 0x1803C81C0 (sub_1803C81C0.c)
 * Callees:
 *     sub_1803C5EAC @ 0x1803C5EAC (sub_1803C5EAC.c)
 */

__int64 __fastcall sub_1803C5C90(__int64 a1)
{
  _QWORD *v2; // rcx

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805C1188;
  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 16) = off_1805C11B8;
  *(_QWORD *)(a1 + 24) = off_1805C1148;
  *(_QWORD *)(a1 + 32) = off_1805C1168;
  *(_QWORD *)(a1 + 40) = off_1805C1100;
  *(_QWORD *)(a1 + 48) = off_1805C1128;
  v2 = (_QWORD *)(a1 + 152);
  *v2 = 0LL;
  sub_1803C5EAC(v2);
  return a1;
}
