/*
 * XREFs of OlmDereferenceConnection @ 0x1C01010D4
 * Callers:
 *     TcpOffloadAbortRequest @ 0x1C010BE80 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C010C288 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C010C3D0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadForwardDatagrams @ 0x1C010C724 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSendRequest @ 0x1C010D6B0 (TcpOffloadSendRequest.c)
 *     TcpUpdateComplete @ 0x1C010E014 (TcpUpdateComplete.c)
 *     TcpUpdateOffload @ 0x1C010E154 (TcpUpdateOffload.c)
 * Callees:
 *     TcpInitiateUpload @ 0x1C010BD2C (TcpInitiateUpload.c)
 */

void __fastcall OlmDereferenceConnection(__int64 a1, KIRQL a2)
{
  --*(_DWORD *)(*(_QWORD *)(a1 + 704) + 20LL);
  if ( (*(_DWORD *)(a1 + 116) & 0x4000) == 0 || *(_DWORD *)(*(_QWORD *)(a1 + 704) + 20LL) )
    KeReleaseSpinLock((PKSPIN_LOCK)a1, a2);
  else
    TcpInitiateUpload((PKSPIN_LOCK)a1);
}
