/*
 * XREFs of TcpInitializeHashFunctionState @ 0x1C00B8508
 * Callers:
 *     TcpStartInetModule @ 0x1C00B85E0 (TcpStartInetModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

__int64 TcpInitializeHashFunctionState()
{
  __int128 v1; // [rsp+60h] [rbp-38h]
  __int128 v2; // [rsp+70h] [rbp-28h]
  __int64 v3; // [rsp+80h] [rbp-18h]

  if ( (int)NsiGetAllParameters(0LL, &NPI_MS_TCP_MODULEID, 33LL) >= 0 )
  {
    TcpToeplitzHashKey = v1;
    qword_1C02069A0 = v3;
    xmmword_1C0206990 = v2;
  }
  else
  {
    SystemPrng(&TcpToeplitzHashKey, 40LL);
  }
  return (unsigned __int8)RtlInitializeToeplitzHash(&TcpToeplitzHashContext, &TcpToeplitzHashKey, 40LL) == 0
       ? 0xC0000001
       : 0;
}
