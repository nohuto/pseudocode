/*
 * XREFs of TcpInitializeHashFunctionState @ 0x1C00A9B60
 * Callers:
 *     TcpStartInetModule @ 0x1C00A9C40 (TcpStartInetModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 TcpInitializeHashFunctionState()
{
  _BYTE v1[40]; // [rsp+60h] [rbp-38h] BYREF

  memset(v1, 0, sizeof(v1));
  if ( (int)NsiGetAllParameters(0LL, &NPI_MS_TCP_MODULEID, 33LL, 0LL, 0, v1, 40, 0LL, 0, 0LL, 0) >= 0 )
  {
    TcpToeplitzHashKey = *(_OWORD *)v1;
    qword_1C020A700 = *(_QWORD *)&v1[32];
    xmmword_1C020A6F0 = *(_OWORD *)&v1[16];
  }
  else
  {
    SystemPrng(&TcpToeplitzHashKey, 40LL);
  }
  return (unsigned __int8)RtlInitializeToeplitzHash(&TcpToeplitzHashContext, &TcpToeplitzHashKey, 40LL) == 0
       ? 0xC0000001
       : 0;
}
