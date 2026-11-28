/*
 * XREFs of sub_1800BCE48 @ 0x1800BCE48
 * Callers:
 *     sub_180015ED8 @ 0x180015ED8 (sub_180015ED8.c)
 *     sub_180071864 @ 0x180071864 (sub_180071864.c)
 *     sub_1800825A8 @ 0x1800825A8 (sub_1800825A8.c)
 *     sub_18023E388 @ 0x18023E388 (sub_18023E388.c)
 *     sub_1802404F4 @ 0x1802404F4 (sub_1802404F4.c)
 *     sub_1802932E8 @ 0x1802932E8 (sub_1802932E8.c)
 *     sub_18032323C @ 0x18032323C (sub_18032323C.c)
 *     sub_1804936E8 @ 0x1804936E8 (sub_1804936E8.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 */

__int64 __fastcall sub_1800BCE48(__int64 a1, unsigned int a2, int a3, unsigned int a4, unsigned int a5, __int64 a6)
{
  unsigned int v8; // edi
  unsigned int v9; // r8d
  __int64 result; // rax

  v8 = 31;
  if ( a2 )
    v8 = a2;
  *(_QWORD *)a1 = a6;
  *(_DWORD *)(a1 + 24) = a3;
  v9 = 16;
  *(_DWORD *)(a1 + 28) = 16;
  if ( 0x10 % a5 )
  {
    v9 = a5 - 0x10 % a5 + 16;
    *(_DWORD *)(a1 + 28) = v9;
  }
  *(_DWORD *)(a1 + 32) = v9 + a3;
  if ( (v9 + a3) % a4 )
    *(_DWORD *)(a1 + 32) = a4 + v9 + a3 - (v9 + a3) % a4;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( !is_mul_ok(v8, 8uLL) )
    return 2147942934LL;
  result = sub_1800A6D5C(v8, 64, 8LL * v8, (_QWORD *)(a1 + 16));
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 12) = v8;
  return result;
}
