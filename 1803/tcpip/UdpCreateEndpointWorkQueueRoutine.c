/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine @ 0x1C0114ED0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C0086970 (InetInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqq @ 0x1C00EE8D0 (McTemplateK0pqqqq.c)
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  int Endpoint; // esi
  unsigned int v5; // eax
  unsigned int ProcessId; // eax
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-68h]
  __int64 v11; // [rsp+28h] [rbp-60h]
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+38h] [rbp-50h]
  unsigned __int128 v14; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int128 v15; // [rsp+60h] [rbp-28h] BYREF

  do
  {
    v2 = (__int64)(a1 - 20);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 56);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    Endpoint = InetInspectCreateEndpoint(
                 v2,
                 0LL,
                 *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL),
                 2,
                 17,
                 *(struct _KPROCESS **)(v2 + 40),
                 *(struct _KTHREAD **)(v2 + 48),
                 (_SLIST_ENTRY *)(v2 + 184),
                 (_SLIST_ENTRY *)v2,
                 (PSLIST_ENTRY *)(v2 + 64));
    if ( Endpoint < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
        v15 = (unsigned __int64)v2;
        LODWORD(v13) = *(unsigned __int16 *)(*(_QWORD *)(v2 + 32) + 24LL);
        LODWORD(v12) = 0;
        LODWORD(v11) = ProcessId;
        LODWORD(v10) = Endpoint;
        McTemplateK0pqqqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (const GUID *)&v15,
          v2,
          v10,
          v11,
          v12,
          v13);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v5 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
      v14 = (unsigned __int64)v2;
      LODWORD(v13) = *(unsigned __int16 *)(*(_QWORD *)(v2 + 32) + 24LL);
      LODWORD(v12) = 0;
      LODWORD(v11) = v5;
      LODWORD(v10) = 0;
      McTemplateK0pqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CREATE_ENDPOINT_COMPLETE,
        (const GUID *)&v14,
        v2,
        v10,
        v11,
        v12,
        v13);
    }
    v7 = *(_QWORD *)(v2 + 176);
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v2 + 168);
    if ( Endpoint < 0 )
    {
      v8(v7, (unsigned int)Endpoint, 0LL, 0LL);
      result = UdpCloseEndpoint(v2, 0LL);
    }
    else
    {
      result = v8(v7, (unsigned int)Endpoint, v2, UdpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
