/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend @ 0x1C011A3E0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0001054 (TcpComputeBacklogTcbSend.c)
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FA844 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // r10
  unsigned int v5; // eax
  unsigned int v6; // edx
  unsigned int v7; // ecx
  unsigned int v8; // r9d
  unsigned __int8 v9; // cl
  unsigned int v10; // r11d
  unsigned int v11; // edx
  unsigned int v12; // r9d
  int v13; // eax
  char v14; // r11
  GUID v15; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( !SystemHasMemoryAvailable )
    return;
  v5 = *(unsigned __int8 *)(a1 + 678);
  if ( (_BYTE)v5 )
  {
    v6 = *(_DWORD *)(a1 + 156);
    v7 = *(_DWORD *)(a1 + 148) & (-1024 * v5);
    if ( *(_QWORD *)(a1 + 336) < (unsigned __int64)*(unsigned int *)(a1 + 156) >> 1 )
      return;
    v8 = *(_DWORD *)(a1 + 192);
    if ( v8 < (v5 >> 2) + v6 && (v8 >= *(_DWORD *)(a1 + 196) || v8 < v6 - (v5 >> 2)) )
      return;
    if ( v6 >= v7 )
      return;
    *(_DWORD *)(a1 + 156) = v7;
    goto LABEL_18;
  }
  v9 = *(_BYTE *)(a1 + 161);
  if ( v9 < 0xFu )
  {
    v10 = *(_DWORD *)(a1 + 148);
    do
    {
      v11 = TcpBackLogRange[v9];
      if ( v10 < v11 )
        break;
      if ( *(_QWORD *)(a1 + 336) < (unsigned __int64)v11 >> 1 )
        break;
      v12 = *(_DWORD *)(a1 + 192);
      if ( v12 < (v11 >> 2) + v11 && (v12 >= *(_DWORD *)(a1 + 196) || v12 < v11 - (v11 >> 2)) )
        break;
      ++v9;
      v2 = 1;
      *(_BYTE *)(a1 + 161) = v9;
    }
    while ( v9 < 0xFu );
    if ( v2 )
    {
LABEL_18:
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (byte_1C0206D42 & 1) != 0 )
      {
        *(_QWORD *)v15.Data4 = 0LL;
        *(_QWORD *)&v15.Data1 = a1;
        v13 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TCB_CHANGE_ISB,
          &v15,
          v13,
          *(_DWORD *)(a1 + 192),
          v14,
          *(_DWORD *)(a1 + 336),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x10000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
