/*
 * XREFs of ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     ?PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z @ 0x1C0001330 (-PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z.c)
 *     PmUpdateOffline @ 0x1C0009CCC (PmUpdateOffline.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B110 (_guard_dispatch_icall_nop.c)
 *     ?PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C000D8A8 (-PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmIoCompletion(struct _DEVICE_OBJECT *a1, struct _IRP *a2, void *a3)
{
  __int64 v4; // r14
  volatile signed __int64 *v5; // r15
  __int64 v6; // rsi
  char v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rcx
  ULONG64 v10; // rbx
  unsigned __int64 v11; // rdi
  struct _DISK_POWER_CONTEXT *v12; // r12
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  void (__fastcall **v15)(_QWORD, _QWORD, struct _IRP *); // rax
  int v16; // eax
  __int64 result; // rax
  char v18; // r8
  __int64 v19; // rcx
  char v20; // dl
  char v21; // dl
  void (__fastcall *v22)(_QWORD, _QWORD, struct _IRP *); // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rdx
  KIRQL v26; // r10
  __int64 v27; // [rsp+70h] [rbp+8h]
  __int64 v28; // [rsp+78h] [rbp+10h]
  unsigned int v29; // [rsp+80h] [rbp+18h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+20h] BYREF

  v29 = (unsigned int)a3;
  v4 = *((_QWORD *)a1 + 8);
  v5 = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  v28 = *((_QWORD *)PmControlObject + 8);
  if ( *((_BYTE *)a2 + 65) )
    *(_BYTE *)(v6 + 3) |= 1u;
  v7 = *(_BYTE *)(v6 + 1);
  v8 = *(_QWORD *)(v4 + 704);
  v10 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *(_QWORD *)(v6 + 8) = v10 - *(_QWORD *)(v6 + 8);
  if ( (v7 & 1) != 0 && v8 )
  {
    if ( (v7 & 2) != 0 )
    {
      v18 = 1;
      v27 = 0x100000001LL;
    }
    else
    {
      v18 = 0;
      v27 = 1LL;
    }
    if ( *(_DWORD *)(v8 + 64) == 1 )
      *(_QWORD *)(v8 + 80) = v10;
    if ( v18 && *(_DWORD *)(v8 + 68) == 1 )
      *(_QWORD *)(v8 + 88) = v10;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), -v27);
    LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8 * v9);
    if ( v19 )
    {
      v20 = **((_BYTE **)a2 + 23);
      switch ( v20 )
      {
        case 3:
          *(_QWORD *)v19 += *((_QWORD *)a2 + 7);
          ++*(_DWORD *)(v19 + 48);
          *(_QWORD *)(v19 + 16) += *(_QWORD *)(v6 + 8);
          break;
        case 4:
          *(_QWORD *)(v19 + 8) += *((_QWORD *)a2 + 7);
          ++*(_DWORD *)(v19 + 52);
          *(_QWORD *)(v19 + 24) += *(_QWORD *)(v6 + 8);
          break;
        case 9:
          ++*(_DWORD *)(v19 + 56);
          *(_QWORD *)(v19 + 32) += *(_QWORD *)(v6 + 8);
          break;
      }
      if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
        ++*(_DWORD *)(v19 + 60);
      if ( v18 )
      {
        v21 = **((_BYTE **)a2 + 23);
        switch ( v21 )
        {
          case 3:
            *(_QWORD *)(v19 + 64) += *((_QWORD *)a2 + 7);
            ++*(_DWORD *)(v19 + 112);
            *(_QWORD *)(v19 + 80) += *(_QWORD *)(v6 + 8);
            break;
          case 4:
            *(_QWORD *)(v19 + 72) += *((_QWORD *)a2 + 7);
            ++*(_DWORD *)(v19 + 116);
            *(_QWORD *)(v19 + 88) += *(_QWORD *)(v6 + 8);
            break;
          case 9:
            ++*(_DWORD *)(v19 + 120);
            *(_QWORD *)(v19 + 96) += *(_QWORD *)(v6 + 8);
            break;
        }
        if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
          ++*(_DWORD *)(v19 + 124);
      }
    }
  }
  v11 = *(_QWORD *)(v6 + 8);
  v12 = *(struct _DISK_POWER_CONTEXT **)(v4 + 1112);
  if ( (unsigned __int8)PoEnergyEstimationEnabled() && v12 )
    PmUpdateIoPower(v12, a2, v10, v11);
  if ( IoGetIoPriorityHint(a2) > IoPriorityLow )
  {
    switch ( *(_BYTE *)v6 )
    {
      case 3:
        v5 = (volatile signed __int64 *)(v4 + 776);
        break;
      case 4:
        v5 = (volatile signed __int64 *)(v4 + 784);
        break;
      case 9:
        v5 = (volatile signed __int64 *)(v4 + 792);
        break;
    }
    v13 = *v5;
    v14 = *(_QWORD *)(v6 + 8);
    if ( v14 > *v5 )
    {
      do
      {
        v23 = v13;
        v13 = _InterlockedCompareExchange64(v5, v14, v13);
        if ( v13 == v23 )
          break;
        v14 = *(_QWORD *)(v6 + 8);
      }
      while ( v14 > v13 );
    }
  }
  v15 = *(void (__fastcall ***)(_QWORD, _QWORD, struct _IRP *))(v4 + 696);
  if ( v15 && *v15 )
  {
    v22 = *v15;
    *(_QWORD *)(v6 + 8) = *(_QWORD *)(v6 + 8) * *(_QWORD *)(v28 + 424) / 10000000LL;
    v22(v29, *(unsigned int *)(v4 + 168), a2);
  }
  v16 = *((_DWORD *)a2 + 12);
  if ( v16 > -1073740642 )
    return 0LL;
  switch ( v16 )
  {
    case -2147483626:
      PmPropagateVerify((struct _DEVICE_EXTENSION *)v4);
      return 0LL;
    case -1073740703:
      v24 = 5LL;
      break;
    case -1073740693:
      v24 = 6LL;
      break;
    case -1073740692:
      v24 = 7LL;
      break;
    case -1073740642:
      v24 = 8LL;
      break;
    default:
      return 0LL;
  }
  result = 0LL;
  if ( !*(_DWORD *)(v4 + 500) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 868), 1, 0) )
    {
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 112));
      LOBYTE(v25) = 1;
      PmUpdateOffline(v4, v25);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 112), v26);
      _InterlockedExchange((volatile __int32 *)(v4 + 504), 0);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v4 + 872), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v24);
    }
    return 0LL;
  }
  return result;
}
