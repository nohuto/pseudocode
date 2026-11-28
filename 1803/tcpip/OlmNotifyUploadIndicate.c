/*
 * XREFs of OlmNotifyUploadIndicate @ 0x1C01022A4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C0043A98 (TcpIoControlTcb.c)
 *     TcpRequestReceive @ 0x1C00665F0 (TcpRequestReceive.c)
 *     OlmNotifyUpdate @ 0x1C0093BD8 (OlmNotifyUpdate.c)
 *     OlmNotifyOffloadComplete @ 0x1C0101B88 (OlmNotifyOffloadComplete.c)
 *     TcpOffloadAbortRequest @ 0x1C010BE80 (TcpOffloadAbortRequest.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C010BF80 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequest @ 0x1C010C288 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C010C3D0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadEventHandler @ 0x1C010C4F0 (TcpOffloadEventHandler.c)
 *     TcpOffloadForwardComplete @ 0x1C010C610 (TcpOffloadForwardComplete.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C010D110 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequest @ 0x1C010D6B0 (TcpOffloadSendRequest.c)
 *     TcpOffloadSendRequestComplete @ 0x1C010D900 (TcpOffloadSendRequestComplete.c)
 *     TcpUpdateComplete @ 0x1C010E014 (TcpUpdateComplete.c)
 * Callees:
 *     TcpInitiateUpload @ 0x1C010BD2C (TcpInitiateUpload.c)
 */

void __fastcall OlmNotifyUploadIndicate(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  KSPIN_LOCK v2; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rax

  v2 = SpinLock[88];
  if ( *(_DWORD *)(v2 + 16) == 1 )
  {
    *(_DWORD *)(v2 + 80) |= 4u;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(v2 + 16) != 2 )
  {
LABEL_8:
    KeReleaseSpinLock(SpinLock, a2);
    return;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v2 + 56) + 24LL));
  v4 = *(_QWORD *)v2;
  if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || (v5 = *(_QWORD **)(v2 + 8), *v5 != v2) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  --*(_DWORD *)(*(_QWORD *)(v2 + 104) + 16LL);
  v6 = *(_QWORD *)(v2 + 56);
  *(_QWORD *)(v2 + 104) = 0LL;
  ++*(_DWORD *)(v6 + 336);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v2 + 56) + 24LL));
  *(_DWORD *)(v2 + 16) = 3;
  *(_DWORD *)(v2 + 156) = 0;
  TcpInitiateUpload(SpinLock);
}
