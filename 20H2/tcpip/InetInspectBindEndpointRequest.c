/*
 * XREFs of InetInspectBindEndpointRequest @ 0x1C00922CC
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C00915D0 (RawBindEndpointWorkQueueRoutine.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C0092210 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0111E00 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C006DBEC (AleInspectBindRequest.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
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
  if ( dword_1C0200D24 == 1 && (byte_1C0208D8B & 0x10) != 0 )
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
