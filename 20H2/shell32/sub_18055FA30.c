/*
 * XREFs of sub_18055FA30 @ 0x18055FA30
 * Callers:
 *     sub_18055FA84 @ 0x18055FA84 (sub_18055FA84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055FA30(int *a1, _DWORD *a2)
{
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  int v7; // edx
  __int64 result; // rax

  v4 = *a2 + *a1;
  v5 = a1[2];
  *a1 = v4;
  if ( v4 <= v5 )
  {
    v6 = v5 - a2[2];
    if ( v6 < v4 )
      v6 = v4;
    a1[2] = v6;
  }
  else
  {
    *a1 = v5;
  }
  v7 = a1[1] + a2[1];
  result = (unsigned int)a1[3];
  a1[1] = v7;
  if ( v7 <= (int)result )
  {
    result = (unsigned int)(result - a2[3]);
    if ( (int)result < v7 )
      result = (unsigned int)v7;
    a1[3] = result;
  }
  else
  {
    a1[1] = result;
  }
  return result;
}
