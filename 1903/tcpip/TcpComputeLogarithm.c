/*
 * XREFs of TcpComputeLogarithm @ 0x1C004153C
 * Callers:
 *     TcpMaxSackCount @ 0x1C004150C (TcpMaxSackCount.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C00580C0 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00CC58C (TcpTcbReassemblyCheckQuota.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C0137588 (TcpComputeProbeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpComputeLogarithm(int a1)
{
  char v2; // r8

  if ( !a1 )
    return 0;
  v2 = (a1 & 0xFFFF0000) != 0 ? 32 : 16;
  if ( ((255 << ((a1 & 0xFFFF0000) != 0 ? 24 : 8)) & a1) == 0 )
  {
    do
      v2 -= 8;
    while ( ((255 << (v2 - 8)) & a1) == 0 );
  }
  for ( ; !_bittest(&a1, (unsigned __int8)(v2 - 1)); --v2 )
    ;
  return v2 - 1;
}
