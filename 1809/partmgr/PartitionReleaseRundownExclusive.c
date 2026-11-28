/*
 * XREFs of PartitionReleaseRundownExclusive @ 0x1C0007CF8
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0003360 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000B5D0 (_guard_dispatch_icall_nop.c)
 */

__int64 **__fastcall PartitionReleaseRundownExclusive(__int64 a1)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx
  __int64 ***v3; // rdx
  __int64 **v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 i; // rdi
  __int64 *v8; // rdx
  __int64 **result; // rax
  __int64 *v10; // rax
  __int64 *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 ***v12; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v2 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 344);
  v12 = (__int64 ***)&v11;
  v11 = (__int64 *)&v11;
  ExReInitializeRundownProtectionCacheAware(v2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  v3 = v12;
  v4 = (__int64 **)(a1 + 376);
  if ( (__int64 **)v11[1] != &v11
    || *v12 != &v11
    || (__int64 **)(*v4)[1] != v4
    || **(__int64 ****)(a1 + 384) != v4
    || (*v12 = v4,
        v12 = *(__int64 ****)(a1 + 384),
        *v12 = &v11,
        *(_QWORD *)(a1 + 384) = v3,
        v5 = *v4,
        (__int64 **)(*v4)[1] != v4)
    || *v3 != v4 )
  {
LABEL_12:
    __fastfail(3u);
  }
  *v3 = (__int64 **)v5;
  v5[1] = (__int64)v3;
  *(_QWORD *)(a1 + 384) = a1 + 376;
  *v4 = (__int64 *)v4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeSetEvent((PRKEVENT)(a1 + 352), 0, 0);
  KeReleaseMutex((PRKMUTEX)(a1 + 288), 0);
  v6 = *(_QWORD *)(a1 + 16);
  for ( i = *(_QWORD *)(v6 + 8); ; (*(void (__fastcall **)(__int64))(i + 8LL * *(unsigned __int8 *)v8[2] + 112))(v6) )
  {
    v8 = v11;
    result = &v11;
    if ( v11 == (__int64 *)&v11 )
      break;
    if ( (__int64 **)v11[1] != &v11 )
      goto LABEL_12;
    v10 = (__int64 *)*v11;
    if ( *(__int64 **)(*v11 + 8) != v11 )
      goto LABEL_12;
    v11 = (__int64 *)*v11;
    v10[1] = (__int64)&v11;
  }
  return result;
}
