/*
 * XREFs of NetioExpandKernelStackAndCallout @ 0x1C0141108
 * Callers:
 *     IPsecRecvPacketQueueInlineWorker @ 0x1C0198BC0 (IPsecRecvPacketQueueInlineWorker.c)
 *     IPsecTunnelRecvPacketQueueInlineWorker @ 0x1C019EC40 (IPsecTunnelRecvPacketQueueInlineWorker.c)
 *     IPsecTunnelSendPacketQueueInlineWorker @ 0x1C019ECA0 (IPsecTunnelSendPacketQueueInlineWorker.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024699C (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NetioExpandKernelStackAndCallout(
        PRKMUTEX Mutex,
        PEXPAND_STACK_CALLOUT Callout,
        PVOID Parameter,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  BOOLEAN v9; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // edx
  _LIST_ENTRY *Context; // rdi
  unsigned int v14; // r14d
  int v15; // ecx

  if ( a6 < 2u )
  {
    v9 = 1;
LABEL_6:
    Context = 0LL;
    goto LABEL_7;
  }
  v9 = 0;
  if ( (Mutex[1].Header.SignalState & 1) != 0 )
    goto LABEL_6;
  v10 = a5;
  v11 = 2LL * a5;
  v12 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
  if ( (v12 & 1) != 0 )
    goto LABEL_6;
LABEL_11:
  LODWORD((&Mutex[1].Header.WaitListHead.Blink)[v11]) = v12 | 1;
  Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * v10];
LABEL_7:
  while ( 1 )
  {
    v14 = KeExpandKernelStackAndCalloutEx(Callout, Parameter, 0x4800uLL, v9, Context);
    if ( v14 != -1073741801 )
      break;
    if ( Context )
      goto LABEL_16;
    if ( a6 >= 2u )
    {
      v10 = a5;
      v11 = 2LL * a5;
      v12 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
      if ( (v12 & 1) != 0 )
        return v14;
      goto LABEL_11;
    }
    KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
    v15 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock];
    if ( (v15 & 1) != 0 )
    {
      KeReleaseMutex(Mutex, 0);
      break;
    }
    Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * (unsigned int)Mutex[1].Header.Lock];
    LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock]) = v15 | 1;
  }
  if ( !Context )
    return v14;
LABEL_16:
  if ( a6 < 2u )
  {
    LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(Mutex, 0);
  }
  else
  {
    LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * a5]) &= ~1u;
  }
  return v14;
}
