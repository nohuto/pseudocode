/*
 * XREFs of sub_180559E40 @ 0x180559E40
 * Callers:
 *     sub_180559DA0 @ 0x180559DA0 (sub_180559DA0.c)
 * Callees:
 *     sub_1800AAA5C @ 0x1800AAA5C (sub_1800AAA5C.c)
 */

__int64 __fastcall sub_180559E40(_DWORD *a1, int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  __int64 result; // rax
  unsigned int v7; // ecx
  unsigned int v8; // ebx

  if ( a2 < 0 )
    return 0LL;
  v3 = a2 + *a1;
  if ( (v3 & 0x80000000) != 0 )
    return 0LL;
  v4 = a1[4];
  if ( v3 <= v4 )
    return 1LL;
  v5 = a1[6] + v4;
  if ( v3 <= v5 )
    v3 = v5;
  if ( (int)v3 <= 0 || v3 >= 0x7FFFFFFFu / a1[5] )
    return 0LL;
  result = sub_1800AAA5C((__int64)a1, v3);
  if ( (_DWORD)result )
  {
    v7 = a1[6];
    v8 = v3 >> 2;
    if ( v7 <= v8 )
      v7 = v8;
    a1[6] = v7;
  }
  return result;
}
