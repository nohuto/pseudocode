/*
 * XREFs of TcpBwUpdateCwndEstimate @ 0x1C002AF88
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpBwNotifyReceive @ 0x1C002AC44 (TcpBwNotifyReceive.c)
 * Callees:
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 */

__int64 __fastcall TcpBwUpdateCwndEstimate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned __int8 v6; // dl
  unsigned int v7; // edi
  char v8; // al
  char v9; // cl
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 result; // rax
  int v13; // r8d
  char v14; // dl
  PDEVICE_OBJECT v15; // r10
  char v16; // al
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 56LL);
  v3 = *(unsigned __int8 *)(v2 + 16);
  v4 = *(_QWORD *)(v2 + 32);
  v5 = *(_DWORD *)(v4 + 4 * v3);
  v6 = v3 + 1;
  if ( (_BYTE)v3 == 15 )
    v6 = 0;
  v7 = *(_DWORD *)(v4 + 4LL * v6);
  if ( v7 >= v5 || v5 - v7 < v7 >> 1 )
  {
    v9 = *(_BYTE *)(v2 + 48);
    if ( (v9 & 3) == 3 )
      goto LABEL_7;
    v14 = v9 ^ (v9 ^ (v9 + 1)) & 3;
    *(_BYTE *)(v2 + 48) = v14;
    v15 = WPP_GLOBAL_Control;
    v9 = v14;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_7;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_7;
    v9 = v14;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      goto LABEL_7;
    v16 = v14;
    v17 = 10LL;
  }
  else
  {
    v8 = *(_BYTE *)(v2 + 48);
    v9 = v8;
    if ( (v8 & 3) == 0 )
      goto LABEL_7;
    if ( !v7 )
      goto LABEL_7;
    v9 = v8 ^ (v8 ^ (v8 - 1)) & 3;
    *(_BYTE *)(v2 + 48) = v9;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_7;
    }
    v16 = v8 ^ (v8 ^ (v8 - 1)) & 3;
    v17 = 11LL;
  }
  WPP_SF_qd(*((_QWORD *)v15 + 3), v17, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1, v16 & 3);
  v9 = *(_BYTE *)(v2 + 48);
LABEL_7:
  if ( (v9 & 3) != 0 )
    v10 = *(_DWORD *)(a1 + 164) / 0xFu;
  else
    v10 = v7;
  v11 = *(_DWORD *)(v2 + 52);
  result = ~v10;
  if ( (unsigned int)result <= v11 )
    v13 = -1;
  else
    v13 = v11 + v10;
  *(_DWORD *)(v2 + 52) = v13;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
    {
      LODWORD(v18) = v10;
      return WPP_SF_qDd(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               12LL,
               &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
               a1,
               v18,
               v13);
    }
  }
  return result;
}
