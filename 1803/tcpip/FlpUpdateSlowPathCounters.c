/*
 * XREFs of FlpUpdateSlowPathCounters @ 0x1C01A95E0
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0034100 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpUpdateSlowPathCounters(unsigned int a1, __int16 a2, unsigned int a3, char a4, char a5)
{
  __int64 result; // rax
  int v6; // r9d
  int v7; // r9d

  result = 2LL;
  if ( a2 == 2 )
  {
    v6 = a4 & 2;
    if ( a5 )
    {
      if ( v6 )
        *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)a1 + 1) += a3;
      result = (__int64)TcpipGlobalCounters;
      *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)a1 + 2) += a3;
    }
    else
    {
      if ( v6 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 1, a3);
      result = (__int64)TcpipGlobalInterlockedCounters;
      _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 2, a3);
    }
  }
  else if ( a2 == 23 )
  {
    v7 = a4 & 2;
    if ( a5 )
    {
      if ( v7 )
        *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)a1 + 5) += a3;
      result = (__int64)TcpipGlobalCounters;
      *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)a1 + 6) += a3;
    }
    else
    {
      if ( v7 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 5, a3);
      result = (__int64)TcpipGlobalInterlockedCounters;
      _InterlockedExchangeAdd64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 6, a3);
    }
  }
  return result;
}
