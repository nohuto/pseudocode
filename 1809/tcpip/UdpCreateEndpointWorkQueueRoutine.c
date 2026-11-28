/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine @ 0x1C009D9F0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00B1680 (InetInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqx @ 0x1C00E3384 (McTemplateK0pqqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  int Endpoint; // ebp
  unsigned __int8 v5; // al
  __int64 v6; // rcx
  char v7; // bl
  char v8; // al
  unsigned __int8 ProcessId; // al
  __int64 v10; // rcx
  char v11; // bl
  char ProcessStartKey; // al
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  _QWORD v16[2]; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-28h] BYREF

  do
  {
    v2 = a1 - 23;
    a1 = (_QWORD *)*a1;
    v3 = v2[7];
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    Endpoint = InetInspectCreateEndpoint(
                 (_DWORD)v2,
                 0,
                 *(unsigned __int16 *)(v2[4] + 24LL),
                 2,
                 17,
                 v2[5],
                 v2[6],
                 (__int64)(v2 + 26),
                 (__int64)v2,
                 (__int64)(v2 + 8));
    if ( Endpoint < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[5]);
        v10 = v2[5];
        v11 = ProcessId;
        v17[0] = v2;
        v17[1] = 0LL;
        ProcessStartKey = PsGetProcessStartKey(v10);
        McTemplateK0pqqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (unsigned int)v17,
          (_DWORD)v2,
          Endpoint,
          v11,
          0,
          *(_WORD *)(v2[4] + 24LL),
          ProcessStartKey);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v5 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[5]);
      v6 = v2[5];
      v7 = v5;
      v16[0] = v2;
      v16[1] = 0LL;
      v8 = PsGetProcessStartKey(v6);
      McTemplateK0pqqqqx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
        (unsigned int)v16,
        (_DWORD)v2,
        0,
        v7,
        0,
        *(_WORD *)(v2[4] + 24LL),
        v8);
    }
    v13 = v2[25];
    v14 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v2[24];
    if ( Endpoint < 0 )
    {
      v14(v13, (unsigned int)Endpoint, 0LL, 0LL);
      result = UdpCloseEndpoint((__int64)v2, 0LL);
    }
    else
    {
      result = v14(v13, (unsigned int)Endpoint, v2, UdpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
