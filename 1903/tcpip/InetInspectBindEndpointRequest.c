/*
 * XREFs of InetInspectBindEndpointRequest @ 0x1C008CFBC
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C008C610 (RawBindEndpointWorkQueueRoutine.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C008CF00 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0146E60 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C000B688 (AleInspectBindRequest.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
    McTemplateK0ppqqq(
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
