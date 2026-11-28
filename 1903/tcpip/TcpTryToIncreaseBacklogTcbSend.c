/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend @ 0x1C003DB38
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C003D9F8 (TcpComputeBacklogTcbSend.c)
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qqqqq @ 0x1C014E974 (McTemplateK0qqqqq.c)
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // r10
  unsigned __int8 v5; // al
  unsigned __int8 v6; // cl
  unsigned int v7; // r11d
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // r9d
  int v12; // r8d
  int v13; // eax
  char v14; // r11
  unsigned int v15; // r9d
  _QWORD v16[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( !SystemHasMemoryAvailable )
    return;
  v5 = *(_BYTE *)(a1 + 630);
  if ( v5 )
  {
    v9 = *(_DWORD *)(a1 + 156);
    v10 = *(_DWORD *)(a1 + 148) & (-1024 * v5);
    if ( *(_QWORD *)(a1 + 288) < (unsigned __int64)v9 >> 1 )
      return;
    v11 = *(_DWORD *)(a1 + 192);
    v12 = v5 >> 2;
    if ( v11 < v12 + v9 && (v11 >= *(_DWORD *)(a1 + 196) || v11 < v9 - v12) )
      return;
    if ( v9 >= v10 )
      return;
    *(_DWORD *)(a1 + 156) = v10;
    goto LABEL_15;
  }
  v6 = *(_BYTE *)(a1 + 161);
  if ( v6 < 0xFu )
  {
    v7 = *(_DWORD *)(a1 + 148);
    do
    {
      v8 = TcpBackLogRange[v6];
      if ( v7 < v8 )
        break;
      if ( *(_QWORD *)(a1 + 288) < (unsigned __int64)v8 >> 1 )
        break;
      v15 = *(_DWORD *)(a1 + 192);
      if ( v15 < (v8 >> 2) + v8 && (v15 >= *(_DWORD *)(a1 + 196) || v15 < v8 - (v8 >> 2)) )
        break;
      ++v6;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v6;
    }
    while ( v6 < 0xFu );
    if ( v2 )
    {
LABEL_15:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
        && (byte_1C020AC92 & 1) != 0 )
      {
        v16[1] = 0LL;
        v16[0] = a1;
        v13 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v16,
          v13,
          *(_DWORD *)(a1 + 192),
          v14,
          *(_DWORD *)(a1 + 288),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x10000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
