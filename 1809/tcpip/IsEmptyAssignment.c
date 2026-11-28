/*
 * XREFs of IsEmptyAssignment @ 0x1C00D5748
 * Callers:
 *     SelectPortFromRange @ 0x1C00D54D0 (SelectPortFromRange.c)
 *     DeleteExclusion @ 0x1C01BD08C (DeleteExclusion.c)
 * Callees:
 *     <none>
 */

char __fastcall IsEmptyAssignment(__int64 a1)
{
  __int64 i; // rax

  for ( i = *(_QWORD *)(a1 + 8); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( !i )
      return 1;
    if ( (i & 3) != 0 )
      break;
  }
  return 0;
}
