/*
 * XREFs of UdpTlProviderSendMessages @ 0x1C0073AC0
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 */

__int64 __fastcall UdpTlProviderSendMessages(unsigned int *SpinLock, __int64 a2)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int LockArray_high; // r12d
  struct _KMUTANT *v6; // r13
  BOOLEAN v7; // r15
  _LIST_ENTRY *Context; // rbx
  NTSTATUS v9; // edi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]

  v15 = 0LL;
  Parameter[0] = SpinLock;
  Parameter[1] = a2;
  CurrentIrql = KeGetCurrentIrql();
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = (struct _KMUTANT *)InetNscb;
  if ( CurrentIrql < 2u )
  {
    v7 = 1;
LABEL_3:
    Context = 0LL;
    goto LABEL_4;
  }
  v7 = 0;
  if ( (*((_DWORD *)InetNscb + 15) & 1) != 0 )
    goto LABEL_3;
  v11 = *((_DWORD *)InetNscb + 4 * LockArray_high + 18);
  if ( (v11 & 1) != 0 )
    goto LABEL_3;
  *((_DWORD *)InetNscb + 4 * LockArray_high + 18) = v11 | 1;
  Context = (&v6[1].Header.WaitListHead.Flink)[2 * LockArray_high];
LABEL_4:
  while ( 1 )
  {
    v9 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)UdpTlProviderSendMessagesCalloutRoutine,
           Parameter,
           0x4800uLL,
           v7,
           Context);
    if ( v9 != -1073741801 )
      break;
    if ( Context )
      goto LABEL_11;
    if ( CurrentIrql < 2u )
    {
      KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
      v13 = (int)(&v6[1].Header.WaitListHead.Blink)[2 * (unsigned int)v6[1].Header.Lock];
      if ( (v13 & 1) != 0 )
      {
        KeReleaseMutex(v6, 0);
        return UdpSendMessages(SpinLock, a2);
      }
      Context = (&v6[1].Header.WaitListHead.Flink)[2 * (unsigned int)v6[1].Header.Lock];
      LODWORD((&v6[1].Header.WaitListHead.Blink)[2 * (unsigned int)v6[1].Header.Lock]) = v13 | 1;
    }
    else
    {
      v12 = (int)(&v6[1].Header.WaitListHead.Blink)[2 * LockArray_high];
      if ( (v12 & 1) != 0 )
        return UdpSendMessages(SpinLock, a2);
      LODWORD((&v6[1].Header.WaitListHead.Blink)[2 * LockArray_high]) = v12 | 1;
      Context = (&v6[1].Header.WaitListHead.Flink)[2 * LockArray_high];
    }
  }
  if ( !Context )
    goto LABEL_6;
LABEL_11:
  if ( CurrentIrql < 2u )
  {
    LODWORD((&v6[1].Header.WaitListHead.Blink)[2 * (unsigned int)v6[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(v6, 0);
  }
  else
  {
    LODWORD((&v6[1].Header.WaitListHead.Blink)[2 * LockArray_high]) &= ~1u;
  }
LABEL_6:
  if ( v9 >= 0 )
    return (unsigned int)v15;
  return UdpSendMessages(SpinLock, a2);
}
