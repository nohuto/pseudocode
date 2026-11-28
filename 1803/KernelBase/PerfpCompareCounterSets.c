/*
 * XREFs of PerfpCompareCounterSets @ 0x180077D00
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0 @ 0x18007EA31 (memcmp_0.c)
 */

__int64 __fastcall PerfpCompareCounterSets(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = memcmp_0(a2 + 192, a3 + 192, 0x10uLL);
  result = 0LL;
  if ( v3 >= 0 )
  {
    LOBYTE(result) = v3 <= 0;
    return (unsigned int)(result + 1);
  }
  return result;
}
