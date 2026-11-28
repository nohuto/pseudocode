/*
 * XREFs of TcpBwStartOutboundEstimation @ 0x1C00BF5E8
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x1C00BF51C (TcpSetTcbConnectionObject.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C00521E8 (TcpUpdateTcbEstats.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 */

char __fastcall TcpBwStartOutboundEstimation(__int64 a1, char a2)
{
  int updated; // eax
  int v5; // r9d
  int v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+28h] [rbp-10h]

  *(_WORD *)(a1 + 616) |= 0x40u;
  updated = TcpUpdateTcbEstats(a1);
  v5 = 0;
  if ( updated < 0 )
    return 0;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 40LL));
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 44LL) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v5) = a2 != 0;
    v8 = v5;
    v7 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 48LL) + 40LL);
    WPP_SF_qDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1, v7, v8);
  }
  return 1;
}
