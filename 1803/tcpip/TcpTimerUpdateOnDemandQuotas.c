/*
 * XREFs of TcpTimerUpdateOnDemandQuotas @ 0x1C00FDB2C
 * Callers:
 *     TcpResetSend @ 0x1C008ED0C (TcpResetSend.c)
 *     TcpGetIsn @ 0x1C00FDC68 (TcpGetIsn.c)
 * Callees:
 *     TcpUpdateIsnGenerator @ 0x1C00FE488 (TcpUpdateIsnGenerator.c)
 */

__int64 __fastcall TcpTimerUpdateOnDemandQuotas(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  bool v3; // sf

  result = a2 - a1[88];
  if ( (unsigned int)result >= 0xA )
  {
    v3 = (int)a1[97] < 0;
    a1[88] = a2;
    if ( v3 )
      ++a1[98];
    a1[97] = 50;
    return TcpUpdateIsnGenerator(a2);
  }
  return result;
}
