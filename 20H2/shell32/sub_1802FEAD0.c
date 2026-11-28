/*
 * XREFs of sub_1802FEAD0 @ 0x1802FEAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802FFFC0 @ 0x1802FFFC0 (sub_1802FFFC0.c)
 */

__int64 __fastcall sub_1802FEAD0(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 result; // rax
  int v6; // ecx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  result = sub_1802FFFC0(*(_QWORD *)(a1 - 8), &v7, 0LL);
  v6 = 0;
  if ( (int)result < 0 || v7 != 4 )
    v6 = 1;
  *a4 = v6;
  return result;
}
