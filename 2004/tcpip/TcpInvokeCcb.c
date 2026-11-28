/*
 * XREFs of TcpInvokeCcb @ 0x1C01038C0
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0103BD4 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010FAD4 (TcpCompleteAcceptSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0110C10 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C01110E0 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0111228 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpInvokeCcb(__int16 a1, int a2, int a3, __int64 a4, __int64 a5, __int16 a6, __int16 a7, int a8)
{
  __int64 *v8; // rcx
  _WORD Argument2[2]; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+24h] [rbp-2Ch]
  int v11; // [rsp+28h] [rbp-28h]
  int v12; // [rsp+2Ch] [rbp-24h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int16 v15; // [rsp+40h] [rbp-10h]
  __int16 v16; // [rsp+42h] [rbp-Eh]
  int v17; // [rsp+44h] [rbp-Ch]
  int v18; // [rsp+48h] [rbp-8h]
  int v19; // [rsp+4Ch] [rbp-4h]

  Argument2[0] = a1;
  v8 = *(__int64 **)(a4 + 16);
  Argument2[1] = 0;
  v12 = 0;
  v10 = a2;
  v11 = a3;
  v13 = *v8;
  v14 = a5;
  v15 = a6;
  v16 = a7;
  v17 = *((_DWORD *)v8 + 2);
  v18 = a8;
  v19 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
}
