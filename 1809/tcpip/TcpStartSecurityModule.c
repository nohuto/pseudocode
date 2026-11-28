/*
 * XREFs of TcpStartSecurityModule @ 0x1C00DDBA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSecuritySetAllParameters @ 0x1C00DDC90 (TcpSecuritySetAllParameters.c)
 *     TcpMppInitialize @ 0x1C00DDDC0 (TcpMppInitialize.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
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
    AllParameters = NsiGetAllParameters(0LL, qword_1C02069C8, 17LL);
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
