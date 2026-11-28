/*
 * XREFs of sub_1C006249C @ 0x1C006249C
 * Callers:
 *     sub_1C004CFB4 @ 0x1C004CFB4 (sub_1C004CFB4.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 */

__int64 __fastcall sub_1C006249C(__int64 a1, __int16 a2)
{
  __int64 result; // rax
  __int16 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v5,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
    2u);
  v5 ^= (v5 ^ (32 * a2)) & 0xE0;
  result = sub_1C0004170(
             *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
             *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
             (__int64)&v5,
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
             2u);
  *(_WORD *)(a1 + 1848) = a2;
  return result;
}
