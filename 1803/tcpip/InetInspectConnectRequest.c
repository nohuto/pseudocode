/*
 * XREFs of InetInspectConnectRequest @ 0x1C0077374
 * Callers:
 *     UdpConnectRedirect @ 0x1C00771CC (UdpConnectRedirect.c)
 * Callees:
 *     AleInspectConnectRequest @ 0x1C0077440 (AleInspectConnectRequest.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectConnectRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        KSPIN_LOCK *SpinLock,
        __int64 a6,
        void *Src,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+38h] [rbp-60h]
  _QWORD v15[2]; // [rsp+60h] [rbp-38h] BYREF

  v11 = AleInspectConnectRequest(SpinLock, a3, a4, 0LL, a6, Src, a9, a10, 0LL);
  v12 = v11;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
  {
    LODWORD(v14) = v11;
    v15[0] = a1;
    v15[1] = 0LL;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v15,
      a1,
      (char)SpinLock,
      15,
      v11 >= 0,
      v14);
  }
  return v12;
}
