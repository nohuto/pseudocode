/*
 * XREFs of sub_1800D3728 @ 0x1800D3728
 * Callers:
 *     sub_1800D359C @ 0x1800D359C (sub_1800D359C.c)
 * Callees:
 *     sub_180096264 @ 0x180096264 (sub_180096264.c)
 *     sub_1800D3774 @ 0x1800D3774 (sub_1800D3774.c)
 */

__int64 __fastcall sub_1800D3728(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  sub_180096264(a1);
  sub_1800D3774(a1 + 8);
  *(_QWORD *)(a1 + 32) = 0LL;
  *v2 = off_18059FD60;
  *(_QWORD *)a1 = off_18059FD90;
  result = a1;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
