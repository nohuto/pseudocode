/*
 * XREFs of IppNotifyCompartmentChangeToNlClients @ 0x1C0160878
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0160080 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppFindOrCreateCompartmentById @ 0x1C0160498 (IppFindOrCreateCompartmentById.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C007886C (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppNotifyCompartmentChangeToNlClients(int *a1, char a2)
{
  __int64 v2; // rbx
  int v5; // ebp
  PIO_WORKITEM *i; // rsi
  PIO_WORKITEM *v7; // rdi
  PIO_WORKITEM v8; // rax
  PIO_WORKITEM v9; // rax
  PIO_WORKITEM v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h]
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v5 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(v2 + 464), &NewIrql);
  for ( i = *(PIO_WORKITEM **)(v2 + 480); ; i = (PIO_WORKITEM *)*i )
  {
    if ( i == (PIO_WORKITEM *)(v2 + 480) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 472));
      KeLowerIrql(NewIrql);
      return (unsigned int)v5;
    }
    v7 = i - 2;
    if ( RoReferenceEx((volatile signed __int32 *)*(i - 2) + 16 * (unsigned __int64)*((unsigned __int16 *)i[3] + 2)
                                                           + 137) )
      break;
LABEL_11:
    ;
  }
  v8 = v7[5];
  if ( !*((_QWORD *)v8 + 20) || !*((_QWORD *)v8 + 21) )
  {
LABEL_10:
    IppDereferenceNlClient(i - 2);
    goto LABEL_11;
  }
  v11 = v7[4];
  v12 = *a1;
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 472));
  KeLowerIrql(NewIrql);
  v9 = v7[5];
  if ( a2 )
    v5 = (*((__int64 (__fastcall **)(PIO_WORKITEM *))v9 + 20))(&v11);
  else
    (*((void (__fastcall **)(PIO_WORKITEM *))v9 + 21))(&v11);
  if ( v5 >= 0 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v2 + 464), &NewIrql);
    goto LABEL_10;
  }
  IppDereferenceNlClient(i - 2);
  return (unsigned int)v5;
}
