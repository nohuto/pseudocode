/*
 * XREFs of TcpInvokeCcb @ 0x1C00F5200
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C00F54D0 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010579C (TcpCompleteAcceptSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0106670 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0106D28 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0106E3C (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0106FA0 (TcpShutdownTimeWaitTcb.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpInvokeCcb(__int16 a1, int a2, int a3, __int64 a4, __int64 a5, __int16 a6, __int16 a7, int a8)
{
  __int64 *v8; // rcx
  _WORD Argument2[2]; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+24h] [rbp-2Ch]
  int v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int16 v14; // [rsp+40h] [rbp-10h]
  __int16 v15; // [rsp+42h] [rbp-Eh]
  int v16; // [rsp+44h] [rbp-Ch]
  int v17; // [rsp+48h] [rbp-8h]
  int v18; // [rsp+4Ch] [rbp-4h]

  Argument2[0] = a1;
  v8 = *(__int64 **)(a4 + 16);
  v10 = a2;
  v11 = a3;
  v12 = *v8;
  v13 = a5;
  v14 = a6;
  v15 = a7;
  v16 = *((_DWORD *)v8 + 2);
  v17 = a8;
  v18 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
}
