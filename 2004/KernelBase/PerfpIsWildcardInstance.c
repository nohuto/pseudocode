/*
 * XREFs of PerfpIsWildcardInstance @ 0x1800F80EC
 * Callers:
 *     PerfpCreateQueryItem @ 0x1800F75C4 (PerfpCreateQueryItem.c)
 *     PerfpValidateCounter @ 0x1800F86D8 (PerfpValidateCounter.c)
 * Callees:
 *     <none>
 */

char __fastcall PerfpIsWildcardInstance(__int16 *a1)
{
  __int16 v1; // ax

  while ( 1 )
  {
    v1 = *a1;
    if ( !*a1 )
      break;
    if ( v1 == 42 || v1 == 63 )
    {
      LOBYTE(v1) = 1;
      return v1;
    }
    ++a1;
  }
  return v1;
}
