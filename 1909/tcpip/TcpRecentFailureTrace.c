/*
 * XREFs of TcpRecentFailureTrace @ 0x1C00B252C
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpIoControlEndpoint @ 0x1C0019B34 (TcpIoControlEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00235E0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007FF50 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C01467F0 (TcpBindEndpointWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C0146BE0 (TcpInspectBindEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C014AD44 (TcpInspectListenerReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall TcpRecentFailureTrace(
        unsigned __int8 a1,
        const void *a2,
        unsigned __int8 a3,
        const void *a4,
        struct _KPROCESS *Process,
        int a6,
        unsigned int a7,
        unsigned int a8)
{
  _DWORD *v12; // rbx
  _QWORD Src[12]; // [rsp+20h] [rbp-69h] BYREF

  memset(Src, 0, sizeof(Src));
  if ( a2 && a1 )
    memmove(Src, a2, a1);
  if ( a4 && a3 )
    memmove((char *)&Src[3] + 4, a4, a3);
  LODWORD(Src[7]) = a6;
  Src[11] = __PAIR64__(a8, a7);
  Src[8] = MEMORY[0xFFFFF78000000014];
  if ( Process )
  {
    LODWORD(Src[9]) = (unsigned int)PsGetProcessId(Process);
    Src[10] = PsGetProcessStartKey(Process);
  }
  else
  {
    LODWORD(Src[9]) = -1;
    Src[10] = -1LL;
  }
  KeAcquireSpinLockAtDpcLevel(&qword_1C020AA98);
  if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer
                                                                                                  + 1) )
    ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
  v12 = TcpFailureTraceRingBuffer;
  memmove(
    (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
           + *(_DWORD *)TcpFailureTraceRingBuffer
           * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1) - 1))),
    Src,
    *(unsigned int *)TcpFailureTraceRingBuffer);
  ++v12[2];
  KeReleaseSpinLockFromDpcLevel(&qword_1C020AA98);
}
