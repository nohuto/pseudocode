/*
 * XREFs of PerfpValidateMachineName @ 0x1800F896C
 * Callers:
 *     PerfpAddOrRemoveCounter @ 0x1800F7280 (PerfpAddOrRemoveCounter.c)
 *     PerfpGetOrCreateQuery @ 0x1800F7E74 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     StringCbLengthW @ 0x1800BE8A0 (StringCbLengthW.c)
 */

__int64 __fastcall PerfpValidateMachineName(unsigned int *a1, unsigned int a2, char a3)
{
  unsigned int *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // r11d

  if ( a3 )
    v4 = a1;
  else
    v4 = (unsigned int *)((char *)a1 + a2 - 16);
  if ( a2 < 0x10 )
    return 0LL;
  if ( ((unsigned __int8)v4 & 7) != 0 )
    return 0LL;
  if ( a2 < *v4 )
    return 0LL;
  v5 = v4[2];
  if ( (v5 & 1) != 0 || (unsigned int)v5 >= a2 || v4[3] > a2 - (unsigned int)v5 )
    return 0LL;
  LOBYTE(v6) = StringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v5), v4[3], 0LL) >= 0;
  return v6;
}
