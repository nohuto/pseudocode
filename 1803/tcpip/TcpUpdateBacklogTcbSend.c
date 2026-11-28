/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x1C006A2AC
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpComputeBacklogTcbSend @ 0x1C006A274 (TcpComputeBacklogTcbSend.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 *     McTemplateK0qqqqq @ 0x1C01126E4 (McTemplateK0qqqqq.c)
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // si
  unsigned __int8 v5; // al
  unsigned __int8 v6; // cl
  unsigned int v7; // r8d
  unsigned int v8; // edx
  char v9; // bl
  LONG v10; // eax
  char StateEvent; // bl
  char v12; // al
  unsigned int v13; // eax
  int v14; // eax
  char v15; // r8
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]

  v2 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      {
        v17 = 0LL;
        v16 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v12 = KeReadStateEvent(LowMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ISB_BEGIN_THROTTLE,
          (unsigned int)&v16,
          0,
          0,
          v12,
          StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    {
      v17 = 0LL;
      v16 = a1;
      v9 = KeReadStateEvent(HighPagedPoolEvent);
      v10 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ISB_END_THROTTLE,
        (unsigned int)&v16,
        v10,
        v9,
        0,
        0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v5 = *(_BYTE *)(a1 + 606);
  if ( v5 )
  {
    v13 = *(_DWORD *)(a1 + 148) & ~((v5 << 10) - 1);
    if ( *(_DWORD *)(a1 + 156) <= v13 )
      return;
    *(_DWORD *)(a1 + 156) = v13;
    goto LABEL_14;
  }
  v6 = *(_BYTE *)(a1 + 161);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a1 + 148);
    do
    {
      v8 = TcpBackLogRange[v6 - 1];
      if ( v6 >= 2u )
        v8 += TcpBackLogRange[v6 - 2];
      if ( v7 >= v8 >> 1 )
        break;
      --v6;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v6;
    }
    while ( v6 );
    if ( v2 )
    {
LABEL_14:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v16 = a1;
        v17 = 0LL;
        v14 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)&v16,
          v14,
          *(_DWORD *)(a1 + 192),
          v15,
          *(_DWORD *)(a1 + 280),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x40000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
