/*
 * XREFs of ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C0002FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z @ 0x1C0003310 (-PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z.c)
 *     PmUpdateOffline @ 0x1C000A0A0 (PmUpdateOffline.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BB10 (_guard_dispatch_icall_nop.c)
 *     ?PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C000E428 (-PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmIoCompletion(struct _DEVICE_OBJECT *a1, struct _IRP *a2, void *a3)
{
  __int64 v4; // r14
  volatile signed __int64 *v5; // r15
  __int64 v6; // rsi
  char v7; // di
  __int64 v8; // r13
  ULONG64 v9; // rbx
  unsigned __int64 v10; // rdi
  struct _DISK_POWER_CONTEXT *v11; // r13
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  void (__fastcall **v14)(__int64, _QWORD, struct _IRP *); // rax
  int v15; // eax
  __int64 result; // rax
  char v17; // r8
  __int64 v18; // rdx
  char v19; // cl
  char v20; // cl
  void (__fastcall *v21)(__int64, _QWORD, struct _IRP *); // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rdx
  KIRQL v26; // r10
  __int64 v27; // [rsp+70h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+78h] [rbp+10h] BYREF
  void *v29; // [rsp+80h] [rbp+18h]
  __int64 v30; // [rsp+88h] [rbp+20h]

  v29 = a3;
  v4 = *((_QWORD *)a1 + 8);
  v5 = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  v30 = *((_QWORD *)PmControlObject + 8);
  if ( *((_BYTE *)a2 + 65) )
    *(_BYTE *)(v6 + 3) |= 1u;
  v7 = *(_BYTE *)(v6 + 1);
  v8 = *(_QWORD *)(v4 + 720);
  QpcTimeStamp = 0LL;
  v9 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *(_QWORD *)(v6 + 8) = v9 - *(_QWORD *)(v6 + 8);
  if ( (v7 & 1) != 0 && v8 )
  {
    if ( (v7 & 2) != 0 )
    {
      v17 = 1;
      v27 = 0x100000001LL;
    }
    else
    {
      v17 = 0;
      v27 = 1LL;
    }
    if ( *(_DWORD *)(v8 + 64) == 1 )
      *(_QWORD *)(v8 + 80) = v9;
    if ( v17 && *(_DWORD *)(v8 + 68) == 1 )
      *(_QWORD *)(v8 + 88) = v9;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), -v27);
    v18 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
    if ( v18 )
    {
      v19 = **((_BYTE **)a2 + 23);
      switch ( v19 )
      {
        case 3:
          *(_QWORD *)v18 += *((_QWORD *)a2 + 7);
          ++*(_DWORD *)(v18 + 48);
          *(_QWORD *)(v18 + 16) += *(_QWORD *)(v6 + 8);
          break;
        case 4:
          *(_QWORD *)(v18 + 8) += *((_QWORD *)a2 + 7);
          ++*(_DWORD *)(v18 + 52);
          *(_QWORD *)(v18 + 24) += *(_QWORD *)(v6 + 8);
          break;
        case 9:
          ++*(_DWORD *)(v18 + 56);
          *(_QWORD *)(v18 + 32) += *(_QWORD *)(v6 + 8);
          break;
      }
      if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
        ++*(_DWORD *)(v18 + 60);
      if ( v17 )
      {
        v20 = **((_BYTE **)a2 + 23);
        switch ( v20 )
        {
          case 3:
            *(_QWORD *)(v18 + 64) += *((_QWORD *)a2 + 7);
            ++*(_DWORD *)(v18 + 112);
            *(_QWORD *)(v18 + 80) += *(_QWORD *)(v6 + 8);
            break;
          case 4:
            *(_QWORD *)(v18 + 72) += *((_QWORD *)a2 + 7);
            ++*(_DWORD *)(v18 + 116);
            *(_QWORD *)(v18 + 88) += *(_QWORD *)(v6 + 8);
            break;
          case 9:
            ++*(_DWORD *)(v18 + 120);
            *(_QWORD *)(v18 + 96) += *(_QWORD *)(v6 + 8);
            break;
        }
        if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
          ++*(_DWORD *)(v18 + 124);
      }
    }
  }
  v10 = *(_QWORD *)(v6 + 8);
  v11 = *(struct _DISK_POWER_CONTEXT **)(v4 + 1144);
  if ( (unsigned __int8)PoEnergyEstimationEnabled() && v11 )
    PmUpdateIoPower(v11, a2, v9, v10);
  if ( IoGetIoPriorityHint(a2) > IoPriorityLow )
  {
    switch ( *(_BYTE *)v6 )
    {
      case 3:
        v5 = (volatile signed __int64 *)(v4 + 792);
        break;
      case 4:
        v5 = (volatile signed __int64 *)(v4 + 800);
        break;
      case 9:
        v5 = (volatile signed __int64 *)(v4 + 808);
        break;
    }
    v12 = *v5;
    v13 = *(_QWORD *)(v6 + 8);
    if ( v13 > *v5 )
    {
      do
      {
        v23 = v12;
        v12 = _InterlockedCompareExchange64(v5, v13, v12);
        if ( v12 == v23 )
          break;
        v13 = *(_QWORD *)(v6 + 8);
      }
      while ( v13 > v12 );
    }
  }
  v14 = *(void (__fastcall ***)(__int64, _QWORD, struct _IRP *))(v4 + 712);
  if ( v14 && *v14 )
  {
    v21 = *v14;
    v22 = (unsigned int)v29;
    *(_QWORD *)(v6 + 8) = *(_QWORD *)(v6 + 8) * *(_QWORD *)(v30 + 424) / 10000000LL;
    v21(v22, *(unsigned int *)(v4 + 168), a2);
  }
  v15 = *((_DWORD *)a2 + 12);
  if ( v15 > -1073740642 )
    return 0LL;
  switch ( v15 )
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
  if ( !*(_DWORD *)(v4 + 516) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 884), 1, 0) )
    {
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 112));
      LOBYTE(v25) = 1;
      PmUpdateOffline(v4, v25);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 112), v26);
      _InterlockedExchange((volatile __int32 *)(v4 + 520), 0);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v4 + 888), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v24);
    }
    return 0LL;
  }
  return result;
}
