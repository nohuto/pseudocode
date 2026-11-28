/*
 * XREFs of TcpPartitionShiftForProcessorCount @ 0x1C00AA3C0
 * Callers:
 *     TcpRepartitionState @ 0x1C00A9A44 (TcpRepartitionState.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00A9E5C (TcpComputeSynRcvdLimit.c)
 *     TcpStartPartitionModule @ 0x1C00A9EE0 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1C0144A80 (TcpStopPartitionModule.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall TcpPartitionShiftForProcessorCount(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // bl
  unsigned int v4; // edi
  unsigned __int8 v5; // dl
  unsigned __int8 v6; // cl

  v3 = 0;
  v4 = a1;
  if ( !TcpipPowerSource || !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
  {
    if ( v4 < 2 )
    {
      v5 = 0;
    }
    else if ( v4 < 4 )
    {
      v5 = 2;
    }
    else
    {
      v5 = 6 - (v4 < 0x20);
    }
    if ( v4 >= 2 )
    {
      if ( v4 < 4 )
      {
        v3 = 2;
      }
      else if ( v4 < 0x10 )
      {
        v3 = 4;
      }
      else
      {
        v3 = 6 - (v4 < 0x20);
      }
    }
    v6 = v3;
    if ( v3 < v5 )
      return v5;
    return v6;
  }
  return v3;
}
