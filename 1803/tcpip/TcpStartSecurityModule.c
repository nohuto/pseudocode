/*
 * XREFs of TcpStartSecurityModule @ 0x1C0109920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpMppInitialize @ 0x1C0108A04 (TcpMppInitialize.c)
 *     TcpSecuritySetAllParameters @ 0x1C01098B0 (TcpSecuritySetAllParameters.c)
 */

__int64 TcpStartSecurityModule()
{
  int AllParameters; // ebx
  char v1; // di
  __int64 v3; // [rsp+60h] [rbp-28h] BYREF
  int v4; // [rsp+68h] [rbp-20h]

  memset(&SecurityRod, 0, 0x30uLL);
  AllParameters = TcpMppInitialize();
  if ( AllParameters >= 0 )
  {
    v1 = 0;
    v3 = -1LL;
    v4 = -1;
    AllParameters = NsiGetAllParameters(0LL, qword_1C01E99A8, 17LL);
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
