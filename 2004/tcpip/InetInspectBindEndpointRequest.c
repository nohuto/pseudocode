/*
 * XREFs of InetInspectBindEndpointRequest @ 0x1C008B37C
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C008A720 (RawBindEndpointWorkQueueRoutine.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C008B2C0 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C01115A0 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C004F93C (AleInspectBindRequest.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectBindEndpointRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        _QWORD *a6,
        _BYTE *a7)
{
  char v8; // si
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  v8 = a4;
  v9 = AleInspectBindRequest(a4, a2, a3, a5, a6, a7);
  v10 = v9;
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D4B & 0x10) != 0 )
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v12,
      a1,
      v8,
      20,
      v9 >= 0,
      v9,
      a1,
      0LL);
  return v10;
}
