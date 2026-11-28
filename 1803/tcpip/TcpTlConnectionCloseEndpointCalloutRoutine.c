/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C005D300
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C005D3EC (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpCloseLoopbackTcb @ 0x1C00F3040 (TcpCloseLoopbackTcb.c)
 *     OlmPrecludeOffload @ 0x1C0102570 (OlmPrecludeOffload.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rsi
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  KIRQL v5; // r12
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  ADDRESS_FAMILY v10; // r15
  ADDRESS_FAMILY v11; // bx
  int v12; // ebp
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdi
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ebx
  UCHAR v20; // al
  __int64 v21; // rdx
  _QWORD v22[2]; // [rsp+60h] [rbp-48h] BYREF

  v1 = *Parameter;
  v3 = (_QWORD *)Parameter[1];
  if ( (*(_BYTE *)(*Parameter + 618LL) & 2) != 0 )
  {
    TcpCloseLoopbackTcb((PKSPIN_LOCK)v1);
  }
  else
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1);
    if ( v3 )
    {
      *(_QWORD *)(v1 + 488) = *v3;
      *(_QWORD *)(v1 + 496) = v3[1];
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100) != 0 )
      {
        v9 = *(_QWORD *)(v1 + 16);
        v10 = 23;
        v11 = 23;
        v12 = (*(_DWORD *)(v1 + 116) >> 4) & 1;
        if ( !v12 )
        {
          v11 = *(_WORD *)(v9 + 24);
          v10 = v11;
        }
        v13 = *(_QWORD *)(v1 + 24);
        v14 = *(_DWORD *)(v13 + 8);
        v15 = *(_QWORD *)(v13 + 16);
        LOBYTE(v13) = ((*(_DWORD *)(v1 + 116) >> 4) & 1) != 0;
        v16 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v9 + 24), v13, 1, v15, v14, *(_WORD *)(v1 + 114));
        v22[0] = v1;
        v22[1] = 0LL;
        v17 = SOCKADDR_SIZE(v11);
        LOBYTE(v18) = v12;
        v19 = v17;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v1 + 16),
          v18,
          **(_QWORD **)(v1 + 24),
          *(unsigned __int16 *)(v1 + 112));
        v20 = SOCKADDR_SIZE(v10);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CLOSE_TCB_REQUEST,
          (unsigned int)v22,
          v20,
          v21,
          v19,
          v16,
          0,
          0,
          0,
          v1);
      }
    }
    v6 = *(_QWORD *)(v1 + 704);
    if ( v6 && (v7 = *(_DWORD *)(v6 + 80), (v7 & 2) == 0) )
    {
      LOBYTE(v4) = v5;
      *(_DWORD *)(v6 + 80) = v7 | 1;
      v8 = OlmPrecludeOffload(v6, v4);
    }
    else
    {
      v8 = 0;
    }
    if ( !v8 )
      TcpCloseTcbOlmNotifyTerminateComplete((PKSPIN_LOCK)v1);
  }
  *((_DWORD *)Parameter + 4) = 259;
}
