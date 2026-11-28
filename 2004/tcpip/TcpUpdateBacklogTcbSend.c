/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x1C00024A0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0001054 (TcpComputeBacklogTcbSend.c)
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FA844 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011A350 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // si
  int *v5; // r9
  __int64 result; // rax
  unsigned __int8 v7; // cl
  __int64 v8; // r8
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
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (byte_1C0206D41 & 0x10) != 0 )
      {
        v17 = 0LL;
        v16 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v13 = KeReadStateEvent(LowMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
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
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0206D41 & 8) != 0 )
    {
      v17 = 0LL;
      v16 = a1;
      v10 = KeReadStateEvent(HighPagedPoolEvent);
      v11 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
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
  result = *(unsigned __int8 *)(a1 + 678);
  if ( (_BYTE)result )
  {
    v8 = *(unsigned int *)(a1 + 148);
    result = (unsigned int)v8 & (-1024 * (_DWORD)result);
    if ( *(_DWORD *)(a1 + 156) <= (unsigned int)result )
      return result;
    *(_DWORD *)(a1 + 156) = result;
    goto LABEL_28;
  }
  v7 = *(_BYTE *)(a1 + 161);
  if ( v7 )
  {
    v8 = *(unsigned int *)(a1 + 148);
    v5 = TcpBackLogRange;
    do
    {
      result = v7;
      v9 = TcpBackLogRange[v7 - 1];
      if ( v7 >= 2u )
      {
        result = v7;
        v9 += TcpBackLogRange[v7 - 2];
      }
      if ( (unsigned int)v8 >= v9 >> 1 )
        break;
      --v7;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v7;
    }
    while ( v7 );
    if ( v2 )
    {
LABEL_28:
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (byte_1C0206D42 & 1) != 0 )
      {
        v17 = 0LL;
        v16 = a1;
        v14 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)&v16,
          v14,
          *(_DWORD *)(a1 + 192),
          v15,
          *(_DWORD *)(a1 + 336),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x10000u;
      return TcpTcbDelay(a1, a2, v8, v5);
    }
  }
  return result;
}
