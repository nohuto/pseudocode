/*
 * XREFs of sub_18031FEA8 @ 0x18031FEA8
 * Callers:
 *     sub_18005F9A0 @ 0x18005F9A0 (sub_18005F9A0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18031F47C @ 0x18031F47C (sub_18031F47C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031FEA8(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // r9
  __int64 result; // rax

  v6 = sub_180040F50(0x68uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = sub_18031F47C(v6, a1, a2);
  result = v7 == 0LL ? 0x8007000E : 0;
  *a3 = v7;
  return result;
}
