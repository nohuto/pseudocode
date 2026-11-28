/*
 * XREFs of IsEmptyAssignment @ 0x1C0092B60
 * Callers:
 *     InetAcquirePort @ 0x1C00514E8 (InetAcquirePort.c)
 *     InetReleasePort @ 0x1C00929CC (InetReleasePort.c)
 *     SelectPortFromRange @ 0x1C00F3748 (SelectPortFromRange.c)
 *     DeleteExclusion @ 0x1C00F4338 (DeleteExclusion.c)
 * Callees:
 *     <none>
 */

char __fastcall IsEmptyAssignment(__int64 a1)
{
  __int64 i; // rax

  for ( i = *(_QWORD *)(a1 + 16); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( !i )
      return 1;
    if ( (i & 3) != 0 )
      break;
  }
  return 0;
}
