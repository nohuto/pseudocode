/*
 * XREFs of sub_180572A80 @ 0x180572A80
 * Callers:
 *     sub_180069500 @ 0x180069500 (sub_180069500.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180572A80(int *a1, _DWORD *a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    a3 = *a1;
  if ( a3 != *a2 )
  {
    result = 0xFFFFFFFFLL;
    if ( a3 >= *a2 )
      return 1LL;
  }
  return result;
}
