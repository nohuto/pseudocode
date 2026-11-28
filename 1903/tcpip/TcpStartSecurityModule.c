/*
 * XREFs of TcpStartSecurityModule @ 0x1C00CF7C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSecuritySetAllParameters @ 0x1C00CF8B0 (TcpSecuritySetAllParameters.c)
 *     TcpMppInitialize @ 0x1C00CF9E0 (TcpMppInitialize.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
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
    AllParameters = NsiGetAllParameters(0LL, qword_1C020A708, 17LL, 0LL, 0, &v4, 12, 0LL, 0, 0LL, 0);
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
