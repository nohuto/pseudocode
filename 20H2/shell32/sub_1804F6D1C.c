/*
 * XREFs of sub_1804F6D1C @ 0x1804F6D1C
 * Callers:
 *     sub_1804FBDE0 @ 0x1804FBDE0 (sub_1804FBDE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F6D1C(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 384) = 1;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)a1 = &off_1805CE8B0;
  *(_QWORD *)(a1 + 8) = off_1805CE890;
  *(_QWORD *)(a1 + 16) = off_1805CE858;
  *(_QWORD *)(a1 + 24) = &off_1805CE848;
  *(_QWORD *)(a1 + 392) = off_1805CE820;
  *(_QWORD *)(a1 + 400) = off_1805CE800;
  *(_QWORD *)(a1 + 408) = off_1805CE7D8;
  *(_QWORD *)(a1 + 416) = off_1805CE798;
  result = a1;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 1000) = 0LL;
  return result;
}
