/*
 * XREFs of InetInspectConnectRequest @ 0x1C00923A0
 * Callers:
 *     UdpConnectRedirect @ 0x1C009219C (UdpConnectRedirect.c)
 * Callees:
 *     AleInspectConnectRequest @ 0x1C000EE18 (AleInspectConnectRequest.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectConnectRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *a5,
        __int128 *a6,
        _DWORD *a7,
        __int64 a8,
        _QWORD *a9,
        _BYTE *a10)
{
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+38h] [rbp-60h]
  _QWORD v15[2]; // [rsp+60h] [rbp-38h] BYREF

  v11 = AleInspectConnectRequest(a5, 0LL, 0LL, a2, a3, a4, 0LL, a6, a7, a9, a10, 0LL);
  v12 = v11;
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D4B & 0x10) != 0 )
  {
    LODWORD(v14) = v11;
    v15[0] = a1;
    v15[1] = 0LL;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v15,
      a1,
      (char)a5,
      15,
      v11 >= 0,
      v14);
  }
  return v12;
}
