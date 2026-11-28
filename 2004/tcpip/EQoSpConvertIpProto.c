/*
 * XREFs of EQoSpConvertIpProto @ 0x1C01442D4
 * Callers:
 *     EQoSpReturnNetPolicy @ 0x1C01455D4 (EQoSpReturnNetPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpConvertIpProto(int a1)
{
  if ( a1 == 6 )
    return 1LL;
  else
    return (unsigned int)(a1 != 17) + 2;
}
