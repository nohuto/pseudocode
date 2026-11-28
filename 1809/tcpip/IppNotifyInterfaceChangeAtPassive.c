/*
 * XREFs of IppNotifyInterfaceChangeAtPassive @ 0x1C00ABDE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0061268 (IppDereferenceNsiClientContext.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     IppQueryInterface @ 0x1C00AC05C (IppQueryInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppLogMediaSenseEvent @ 0x1C0177DF8 (IppLogMediaSenseEvent.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C018F5B0 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppNotifyInterfaceChangeAtPassive(_QWORD *P)
{
  _QWORD *v1; // rdi
  _OWORD *v2; // rsi
  _DWORD *v3; // r12
  __int64 v4; // rbx
  __int64 v5; // r15
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  __int64 v8; // r14
  KIRQL v9; // r13
  __int64 *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rdx
  signed __int32 v13; // eax
  void (__fastcall *v14)(_QWORD *, _BYTE *, _QWORD); // rax
  _QWORD v15[2]; // [rsp+20h] [rbp-69h] BYREF
  _OWORD v16[4]; // [rsp+30h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v18[88]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v20; // [rsp+100h] [rbp+77h] BYREF

  v1 = (_QWORD *)P[2];
  v2 = P;
  v3 = (_DWORD *)*v1;
  v4 = *(_QWORD *)(*v1 + 40LL);
  v5 = *(_QWORD *)(v4 + 19520);
  if ( !*(_BYTE *)(v4 + 19709) && *((_DWORD *)P + 7) )
    IppLogMediaSenseEvent(v1);
  if ( RoReferenceEx((volatile signed __int32 *)(v4 + 19528)) )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(v5 + 48)) )
    {
      memset(v16, 0, sizeof(v16));
      v6 = v2[2];
      *(_QWORD *)&v16[0] = *(_QWORD *)v5;
      v7 = *((_QWORD *)v2 + 6);
      WORD4(v16[0]) = 7;
      HIDWORD(v16[0]) = *((_DWORD *)v2 + 6);
      *(_QWORD *)&v16[1] = &v20;
      v20 = v1[2];
      DWORD2(v16[1]) = 8;
      v16[2] = v6;
      *(_QWORD *)&v16[3] = v7;
      DWORD2(v16[3]) = *v3;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v16);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 48), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v5 + 56), 0, 0);
    }
    IppDereferenceNsiClientContext(v4);
  }
  if ( !*((_DWORD *)v2 + 6) )
  {
    v8 = *(_QWORD *)(*v1 + 40LL);
    memset(v18, 0, 0x28uLL);
    IppQueryInterface(v1, v18);
    v9 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v8 + 456));
    v10 = *(__int64 **)(v8 + 472);
    if ( v10 != (__int64 *)(v8 + 472) )
    {
      do
      {
        v11 = *(v10 - 2);
        v12 = 9LL * *(unsigned __int16 *)(v10[3] + 4);
        while ( 1 )
        {
          v13 = *(_DWORD *)(v11 + 8 * v12 + 548);
          if ( (v13 & 1) != 0 )
            break;
          if ( v13 == _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 8 * v12 + 548), v13 + 2, v13) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v8 + 464));
            KeLowerIrql(v9);
            v15[0] = v10[2];
            v15[1] = v1;
            v14 = *(void (__fastcall **)(_QWORD *, _BYTE *, _QWORD))(v10[3] + 64);
            if ( v14 )
              v14(v15, v18, 0LL);
            v9 = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 464));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 456)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v8 + 464));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 456), &LockHandle);
              _InterlockedIncrement((volatile signed __int32 *)(v8 + 464));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
            if ( _InterlockedExchangeAdd(
                   (volatile signed __int32 *)(*(v10 - 2) + 72LL * *(unsigned __int16 *)(v10[3] + 4) + 548),
                   0xFFFFFFFE) == 3 )
            {
              if ( KeGetCurrentIrql() )
                IoQueueWorkItem((PIO_WORKITEM)v10[6], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v10 - 2);
              else
                IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, v10 - 2);
            }
            break;
          }
        }
        v10 = (__int64 *)*v10;
      }
      while ( v10 != (__int64 *)(v8 + 472) );
      v2 = P;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 464));
    KeLowerIrql(v9);
  }
  IppDereferenceInterface(v1);
  ExFreePoolWithTag(v2, 0x676E7049u);
}
