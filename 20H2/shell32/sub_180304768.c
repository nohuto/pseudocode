/*
 * XREFs of sub_180304768 @ 0x180304768
 * Callers:
 *     sub_18030F39C @ 0x18030F39C (sub_18030F39C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180304768(_QWORD *a1, unsigned __int64 *a2)
{
  char v2; // bl
  unsigned __int64 v5; // rcx

  v2 = 0;
  if ( a2 )
  {
    if ( QueryUnbiasedInterruptTime(a1 + 1) && *a1 && (v5 = a1[1], v5 >= *a1) )
    {
      v2 = 1;
      *a2 = (v5 - *a1) / 0x2710;
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return v2;
}
