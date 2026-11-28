/*
 * XREFs of TcpStartSecurityModule @ 0x1C0113D70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     TcpMppInitialize @ 0x1C0112F50 (TcpMppInitialize.c)
 *     TcpSecuritySetAllParameters @ 0x1C0113D04 (TcpSecuritySetAllParameters.c)
 */

__int64 TcpStartSecurityModule()
{
  int AllParameters; // ebx
  char v1; // di
  __int64 v3; // [rsp+60h] [rbp-28h] BYREF
  int v4; // [rsp+68h] [rbp-20h]

  SecurityRod = 0LL;
  xmmword_1C0206B50 = 0LL;
  xmmword_1C0206B60 = 0LL;
  AllParameters = TcpMppInitialize();
  if ( AllParameters >= 0 )
  {
    v1 = 0;
    v3 = -1LL;
    v4 = -1;
    AllParameters = NsiGetAllParameters(0LL, qword_1C02066C8, 17LL, 0LL, 0, &v3, 12, 0LL, 0, 0LL, 0);
    if ( AllParameters < 0 )
    {
      LOBYTE(v3) = 0;
      AllParameters = 0;
      v1 = 1;
      HIDWORD(v3) = 2;
      v4 = 1;
    }
    TcpSecuritySetAllParameters((__int64)&v3, v1);
    TcpStartedModules |= 0x10000000uLL;
  }
  return (unsigned int)AllParameters;
}
