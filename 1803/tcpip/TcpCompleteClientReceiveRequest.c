/*
 * XREFs of TcpCompleteClientReceiveRequest @ 0x1C00FA844
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00FA99C (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C00FAD24 (TcpDeliverLoopbackFinToClient.c)
 *     TcpPushRequestReceive @ 0x1C00FB9B0 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C010D110 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     InetTraceBasicData @ 0x1C0002310 (InetTraceBasicData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpCompleteClientReceiveRequest(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))a1)(
    *(_QWORD *)(a1 + 8),
    a2,
    *(_QWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 48));
  InetTraceBasicData(
    (__int64)&TcpInetTransport,
    0x60Bu,
    *(struct _KPROCESS **)(a3 + 640),
    *(_QWORD *)(a1 + 40),
    *(_WORD *)(a3 + 626),
    **(char ***)(**(_QWORD **)(a3 + 24) + 16LL),
    *(char **)(*(_QWORD *)(a3 + 24) + 16LL),
    *(_WORD *)(a3 + 112),
    *(_WORD *)(a3 + 114));
}
