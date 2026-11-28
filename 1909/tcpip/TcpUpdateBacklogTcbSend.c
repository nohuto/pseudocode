/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x1C0062730
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C003C094 (TcpTcbDelay.c)
 *     TcpComputeBacklogTcbSend @ 0x1C00626F8 (TcpComputeBacklogTcbSend.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 *     McTemplateK0qqqqq @ 0x1C014E344 (McTemplateK0qqqqq.c)
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // si
  unsigned __int8 v5; // al
  unsigned __int8 v6; // cl
  unsigned int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // edx
  char v10; // bl
  LONG v11; // eax
  char StateEvent; // bl
  char v13; // al
  int v14; // eax
  char v15; // r8
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]

  v2 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && (byte_1C020ACB1 & 0x10) != 0 )
      {
        v17 = 0LL;
        v16 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v13 = KeReadStateEvent(LowMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ISB_BEGIN_THROTTLE,
          (unsigned int)&v16,
          0,
          0,
          v13,
          StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && (byte_1C020ACB1 & 8) != 0 )
    {
      v17 = 0LL;
      v16 = a1;
      v10 = KeReadStateEvent(HighPagedPoolEvent);
      v11 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ISB_END_THROTTLE,
        (unsigned int)&v16,
        v11,
        v10,
        0,
        0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v5 = *(_BYTE *)(a1 + 630);
  if ( v5 )
  {
    v7 = *(_DWORD *)(a1 + 148) & (-1024 * v5);
    if ( *(_DWORD *)(a1 + 156) <= v7 )
      return;
    *(_DWORD *)(a1 + 156) = v7;
    goto LABEL_29;
  }
  v6 = *(_BYTE *)(a1 + 161);
  if ( v6 )
  {
    v8 = *(_DWORD *)(a1 + 148);
    do
    {
      v9 = TcpBackLogRange[v6 - 1];
      if ( v6 >= 2u )
        v9 += TcpBackLogRange[v6 - 2];
      if ( v8 >= v9 >> 1 )
        break;
      --v6;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v6;
    }
    while ( v6 );
    if ( v2 )
    {
LABEL_29:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && (byte_1C020ACB2 & 1) != 0 )
      {
        v17 = 0LL;
        v16 = a1;
        v14 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)&v16,
          v14,
          *(_DWORD *)(a1 + 192),
          v15,
          *(_DWORD *)(a1 + 288),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x10000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
