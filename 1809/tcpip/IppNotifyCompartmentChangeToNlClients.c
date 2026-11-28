/*
 * XREFs of IppNotifyCompartmentChangeToNlClients @ 0x1C00BE47C
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C00BE0F4 (IppFindOrCreateCompartmentById.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0187AE0 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C00AD414 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppNotifyCompartmentChangeToNlClients(int *a1, char a2)
{
  __int64 v2; // rbx
  int v5; // ebp
  _QWORD *i; // rsi
  _QWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h]
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v5 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(v2 + 456), &NewIrql);
  for ( i = *(_QWORD **)(v2 + 472); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(v2 + 472) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 464));
      KeLowerIrql(NewIrql);
      return (unsigned int)v5;
    }
    v7 = i - 2;
    if ( RoReferenceEx((volatile signed __int32 *)(*(i - 2) + 72LL * *(unsigned __int16 *)(i[3] + 4LL) + 548)) )
      break;
LABEL_6:
    ;
  }
  v8 = v7[5];
  if ( !*(_QWORD *)(v8 + 128) || !*(_QWORD *)(v8 + 136) )
  {
LABEL_5:
    IppDereferenceNlClient(i - 2);
    goto LABEL_6;
  }
  v11 = v7[4];
  v12 = *a1;
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 464));
  KeLowerIrql(NewIrql);
  v9 = v7[5];
  if ( a2 )
    v5 = (*(__int64 (__fastcall **)(__int64 *))(v9 + 128))(&v11);
  else
    (*(void (__fastcall **)(__int64 *))(v9 + 136))(&v11);
  if ( v5 >= 0 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v2 + 456), &NewIrql);
    goto LABEL_5;
  }
  IppDereferenceNlClient(i - 2);
  return (unsigned int)v5;
}
