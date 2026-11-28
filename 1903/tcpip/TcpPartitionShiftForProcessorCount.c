/*
 * XREFs of TcpPartitionShiftForProcessorCount @ 0x1C00A8CF0
 * Callers:
 *     TcpRepartitionState @ 0x1C00A8374 (TcpRepartitionState.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00A878C (TcpComputeSynRcvdLimit.c)
 *     TcpStartPartitionModule @ 0x1C00A8810 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1C01450F0 (TcpStopPartitionModule.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall TcpPartitionShiftForProcessorCount(__int64 a1)
{
  unsigned __int8 v1; // bl
  unsigned int v2; // edi
  unsigned __int8 v3; // dl
  unsigned __int8 v4; // cl

  v1 = 0;
  v2 = a1;
  if ( !TcpipPowerSource || !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) )
  {
    if ( v2 < 2 )
    {
      v3 = 0;
    }
    else if ( v2 < 4 )
    {
      v3 = 2;
    }
    else
    {
      v3 = 6 - (v2 < 0x20);
    }
    if ( v2 >= 2 )
    {
      if ( v2 < 4 )
      {
        v1 = 2;
      }
      else if ( v2 < 0x10 )
      {
        v1 = 4;
      }
      else
      {
        v1 = 6 - (v2 < 0x20);
      }
    }
    v4 = v1;
    if ( v1 < v3 )
      return v3;
    return v4;
  }
  return v1;
}
