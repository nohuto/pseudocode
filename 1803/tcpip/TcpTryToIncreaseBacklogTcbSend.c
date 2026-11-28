/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend @ 0x1C006A3C8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpComputeBacklogTcbSend @ 0x1C006A274 (TcpComputeBacklogTcbSend.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqqqq @ 0x1C01126E4 (McTemplateK0qqqqq.c)
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // r10
  unsigned __int8 v5; // al
  unsigned __int8 v6; // cl
  unsigned int v7; // r11d
  unsigned int v8; // edx
  unsigned int v9; // r9d
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  int v13; // r8d
  int v14; // eax
  char v15; // r11
  _QWORD v16[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( !SystemHasMemoryAvailable )
    return;
  v5 = *(_BYTE *)(a1 + 606);
  if ( v5 )
  {
    v10 = *(_DWORD *)(a1 + 156);
    v11 = *(_DWORD *)(a1 + 148) & ~((v5 << 10) - 1);
    if ( *(_QWORD *)(a1 + 280) < (unsigned __int64)v10 >> 1 )
      return;
    v12 = *(_DWORD *)(a1 + 192);
    v13 = v5 >> 2;
    if ( v12 < v13 + v10 && (v12 >= *(_DWORD *)(a1 + 196) || v12 < v10 - v13) )
      return;
    if ( v10 >= v11 )
      return;
    *(_DWORD *)(a1 + 156) = v11;
    goto LABEL_14;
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
      if ( *(_QWORD *)(a1 + 280) < (unsigned __int64)v8 >> 1 )
        break;
      v9 = *(_DWORD *)(a1 + 192);
      if ( v9 < (v8 >> 2) + v8 && (v9 >= *(_DWORD *)(a1 + 196) || v9 < v8 - (v8 >> 2)) )
        break;
      ++v6;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v6;
    }
    while ( v6 < 0xFu );
    if ( v2 )
    {
LABEL_14:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v16[0] = a1;
        v16[1] = 0LL;
        v14 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v16,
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
