/*
 * XREFs of sub_1803DD1AC @ 0x1803DD1AC
 * Callers:
 *     sub_1803DCDF0 @ 0x1803DCDF0 (sub_1803DCDF0.c)
 *     sub_1803E198C @ 0x1803E198C (sub_1803E198C.c)
 * Callees:
 *     sub_1801DD160 @ 0x1801DD160 (sub_1801DD160.c)
 */

__int64 __fastcall sub_1803DD1AC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  sub_1801DD160(*(__int64 **)(a1 + 24), a2);
  result = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(result + 8 * ((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 3)) = a3;
  *(_QWORD *)(a1 + 24) += 8LL;
  return result;
}
