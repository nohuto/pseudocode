/*
 * XREFs of sub_14000183C @ 0x14000183C
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14000183C(unsigned int a1, int a2, int *a3)
{
  unsigned int v3; // eax
  int v4; // edx
  __int64 result; // rax

  v3 = a1 + a2;
  v4 = -1;
  if ( v3 >= a1 )
    v4 = v3;
  result = v3 < a1 ? 0xC0000095 : 0;
  *a3 = v4;
  return result;
}
