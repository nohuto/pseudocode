/*
 * XREFs of TcpStartSecurityModule @ 0x1C00D2110
 * Callers:
 *     <none>
 * Callees:
 *     TcpSecuritySetAllParameters @ 0x1C00D2200 (TcpSecuritySetAllParameters.c)
 *     TcpMppInitialize @ 0x1C00D2330 (TcpMppInitialize.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 TcpStartSecurityModule()
{
  int AllParameters; // ebx
  char v1; // di
  __int64 v2; // rdx
  __int64 v4; // [rsp+60h] [rbp-28h] BYREF
  int v5; // [rsp+68h] [rbp-20h]

  memset(&SecurityRod, 0, 0x30uLL);
  AllParameters = TcpMppInitialize();
  if ( AllParameters >= 0 )
  {
    v1 = 0;
    v4 = -1LL;
    v5 = -1;
    AllParameters = NsiGetAllParameters(0LL, qword_1C020A728, 17LL, 0LL, 0, &v4, 12, 0LL, 0, 0LL, 0);
    if ( AllParameters < 0 )
    {
      LOBYTE(v4) = 0;
      AllParameters = 0;
      v1 = 1;
      HIDWORD(v4) = 2;
      v5 = 1;
    }
    LOBYTE(v2) = v1;
    TcpSecuritySetAllParameters(&v4, v2);
    TcpStartedModules |= 0x10000000uLL;
  }
  return (unsigned int)AllParameters;
}
