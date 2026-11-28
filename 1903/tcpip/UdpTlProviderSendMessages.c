/*
 * XREFs of UdpTlProviderSendMessages @ 0x1C0038480
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C002E890 (UdpSendMessages.c)
 */

__int64 __fastcall UdpTlProviderSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int LockArray_high; // ebp
  struct _KMUTANT *v6; // rbx
  BOOLEAN v7; // r13
  _LIST_ENTRY *Context; // rdi
  NTSTATUS v9; // r14d
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  int v14; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h]

  v16 = 0LL;
  Parameter[0] = SpinLock;
  Parameter[1] = a2;
  CurrentIrql = KeGetCurrentIrql();
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = (struct _KMUTANT *)InetNscb;
  if ( CurrentIrql >= 2u )
  {
    v7 = 0;
    if ( (*((_DWORD *)InetNscb + 15) & 1) == 0 )
    {
      v11 = 2LL * LockArray_high;
      v12 = LockArray_high;
      v13 = *((_DWORD *)InetNscb + 4 * LockArray_high + 18);
      if ( (v13 & 1) == 0 )
        goto LABEL_10;
    }
  }
  else
  {
    v7 = 1;
  }
  Context = 0LL;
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
      v14 = (int)(&v6[1].Header.WaitListHead.Blink)[2 * (unsigned int)v6[1].Header.Lock];
      if ( (v14 & 1) != 0 )
      {
        KeReleaseMutex(v6, 0);
        break;
      }
      Context = (&v6[1].Header.WaitListHead.Flink)[2 * (unsigned int)v6[1].Header.Lock];
      LODWORD((&v6[1].Header.WaitListHead.Blink)[2 * (unsigned int)v6[1].Header.Lock]) = v14 | 1;
    }
    else
    {
      v11 = 2LL * LockArray_high;
      v12 = LockArray_high;
      v13 = (int)(&v6[1].Header.WaitListHead.Blink)[2 * LockArray_high];
      if ( (v13 & 1) != 0 )
        return UdpSendMessages(SpinLock, a2);
LABEL_10:
      LODWORD((&v6[1].Header.WaitListHead.Blink)[v11]) = v13 | 1;
      Context = (&v6[1].Header.WaitListHead.Flink)[2 * v12];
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
    return (unsigned int)v16;
  return UdpSendMessages(SpinLock, a2);
}
