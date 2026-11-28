/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x1C003DA30
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C003D9F8 (TcpComputeBacklogTcbSend.c)
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 *     McTemplateK0qqqqq @ 0x1C014E974 (McTemplateK0qqqqq.c)
 */

char __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // si
  unsigned int v5; // eax
  unsigned __int8 v6; // cl
  unsigned int v7; // r8d
  unsigned int v8; // edx
  char v9; // bl
  LONG v10; // eax
  char StateEvent; // bl
  char v12; // al
  int v13; // eax
  char v14; // r8
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]

  v2 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && (byte_1C020AC91 & 0x10) != 0 )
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
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
      && (byte_1C020AC91 & 8) != 0 )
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
  LOBYTE(v5) = *(_BYTE *)(a1 + 630);
  if ( (_BYTE)v5 )
  {
    v5 = *(_DWORD *)(a1 + 148) & (-1024 * (unsigned __int8)v5);
    if ( *(_DWORD *)(a1 + 156) <= v5 )
      return v5;
    *(_DWORD *)(a1 + 156) = v5;
    goto LABEL_29;
  }
  v6 = *(_BYTE *)(a1 + 161);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a1 + 148);
    do
    {
      LOBYTE(v5) = v6;
      v8 = TcpBackLogRange[v6 - 1];
      if ( v6 >= 2u )
      {
        LOBYTE(v5) = v6;
        v8 += TcpBackLogRange[v6 - 2];
      }
      if ( v7 >= v8 >> 1 )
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
        && (byte_1C020AC92 & 1) != 0 )
      {
        v17 = 0LL;
        v16 = a1;
        v13 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)&v16,
          v13,
          *(_DWORD *)(a1 + 192),
          v14,
          *(_DWORD *)(a1 + 288),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x10000u;
      LOBYTE(v5) = TcpTcbDelay(a1, a2);
    }
  }
  return v5;
}
