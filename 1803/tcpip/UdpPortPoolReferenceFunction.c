/*
 * XREFs of UdpPortPoolReferenceFunction @ 0x1C00556B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall UdpPortPoolReferenceFunction(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v12; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v6 = a1 - 112;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 112 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 - 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(_DWORD *)(v6 + 20) & 4) != 0 )
  {
    if ( !a4 )
      goto LABEL_9;
    v8 = *(_QWORD *)(v6 + 32);
    if ( v8 == a3 )
      v9 = *(_QWORD *)(v6 + 184);
    else
      v9 = a3 == *(_QWORD *)(v6 + 208) ? *(_QWORD *)(v6 + 200) : 0LL;
    v14[1] = *(_QWORD *)(v6 + 96);
    v10 = *(_QWORD *)(v8 + 48);
    v14[0] = v9;
    v14[2] = a4;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v10 + 64))(v14)
      && (!a5
       || (unsigned int)(*(_DWORD *)(a4 + 24) - 3) > 1
       || (v12 = *(_QWORD *)(a3 + 48),
           v13[1] = a5,
           v13[0] = v9,
           (*(unsigned int (__fastcall **)(_QWORD *))(v12 + 56))(v13))) )
    {
LABEL_9:
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 16));
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 8));
      return 1;
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 8));
      return 0;
    }
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 8));
    return 0;
  }
}
