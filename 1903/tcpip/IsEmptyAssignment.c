/*
 * XREFs of IsEmptyAssignment @ 0x1C00C6A9C
 * Callers:
 *     SelectPortFromRange @ 0x1C00C66F4 (SelectPortFromRange.c)
 *     DeleteExclusion @ 0x1C01C0D88 (DeleteExclusion.c)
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
