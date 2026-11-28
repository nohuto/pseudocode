/*
 * XREFs of sub_1C0060C10 @ 0x1C0060C10
 * Callers:
 *     sub_1C0060B84 @ 0x1C0060B84 (sub_1C0060B84.c)
 * Callees:
 *     sub_1C005FE30 @ 0x1C005FE30 (sub_1C005FE30.c)
 */

__int64 __fastcall sub_1C0060C10(_QWORD *a1)
{
  __int64 v1; // rax
  int *v3; // rcx
  __int64 result; // rax

  v1 = a1[23];
  v3 = (int *)a1[3];
  if ( *(_DWORD *)(v1 + 16) < 0xCu || *(_DWORD *)(v1 + 8) < 4u )
    return 3221225485LL;
  result = sub_1C005FE30(*v3, v3[1], v3[2], v3);
  if ( (int)result >= 0 )
  {
    a1[7] = 4LL;
    return 0LL;
  }
  return result;
}
