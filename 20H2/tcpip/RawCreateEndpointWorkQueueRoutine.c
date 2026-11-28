/*
 * XREFs of RawCreateEndpointWorkQueueRoutine @ 0x1C0094E30
 * Callers:
 *     RawCreateEndpoint @ 0x1C00949F0 (RawCreateEndpoint.c)
 * Callees:
 *     InetInspectCreateEndpoint @ 0x1C0094F20 (InetInspectCreateEndpoint.c)
 *     RawCloseEndpoint @ 0x1C0095378 (RawCloseEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_hDDd @ 0x1C011F87C (WPP_SF_hDDd_ea_1C011F87C.c)
 *     WPP_SF_qhDD @ 0x1C011FA18 (WPP_SF_qhDD.c)
 */

__int64 __fastcall RawCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rax
  int Endpoint; // edi
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int ProcessId; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // [rsp+20h] [rbp-38h]

  do
  {
    v2 = (__int64)(a1 - 18);
    v3 = *(a1 - 11);
    v4 = (__int64)(a1 - 7);
    a1 = (_QWORD *)*a1;
    Endpoint = InetInspectCreateEndpoint(
                 v2,
                 0,
                 *(unsigned __int16 *)(v3 + 24),
                 3,
                 *(_DWORD *)(v2 + 64),
                 *(_QWORD *)(v2 + 72),
                 *(_QWORD *)(v2 + 80),
                 v2 + 168,
                 v2,
                 v4);
    if ( Endpoint < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 72));
        WPP_SF_hDDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v13,
          v14,
          *(unsigned __int16 *)(*(_QWORD *)(v2 + 56) + 24LL),
          *(_DWORD *)(v2 + 64),
          ProcessId,
          Endpoint);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v9 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 72));
      LOWORD(v15) = *(_WORD *)(*(_QWORD *)(v2 + 56) + 24LL);
      WPP_SF_qhDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v10, v11, v2, v15, *(_DWORD *)(v2 + 64), v9);
    }
    v6 = *(_QWORD *)(v2 + 160);
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v2 + 152);
    if ( Endpoint < 0 )
    {
      v7(v6, (unsigned int)Endpoint, 0LL, 0LL);
      result = RawCloseEndpoint((PVOID)v2);
    }
    else
    {
      result = v7(v6, (unsigned int)Endpoint, v2, RawTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
