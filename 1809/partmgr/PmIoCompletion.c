/*
 * XREFs of PmIoCompletion @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     PmUpdateIoPower @ 0x1C0001330 (PmUpdateIoPower.c)
 *     PmUpdateOffline @ 0x1C0009C00 (PmUpdateOffline.c)
 *     _guard_dispatch_icall_nop @ 0x1C000B5D0 (_guard_dispatch_icall_nop.c)
 *     PmPropagateVerify @ 0x1C000E138 (PmPropagateVerify.c)
 */

__int64 __fastcall PmIoCompletion(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  volatile signed __int64 *v4; // r12
  __int64 v6; // rsi
  char v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  ULONG64 v11; // rbx
  char v12; // r15
  __int64 v13; // rdi
  __int64 v14; // r15
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  void (__fastcall **v17)(_QWORD, _QWORD, __int64); // rax
  int v18; // eax
  __int64 result; // rax
  void (__fastcall *v20)(_QWORD, _QWORD, __int64); // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rdx
  KIRQL v24; // r10
  __int64 v25; // [rsp+70h] [rbp+8h]
  __int64 v26; // [rsp+78h] [rbp+10h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  v26 = *((_QWORD *)PmControlObject + 8);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v6 + 3) |= 1u;
  v7 = *(_BYTE *)(v6 + 1);
  v8 = *(_QWORD *)(v3 + 712);
  v11 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *(_QWORD *)(v6 + 8) = v11 - *(_QWORD *)(v6 + 8);
  if ( (v7 & 1) != 0 && v8 )
  {
    LODWORD(v25) = 1;
    v12 = v7 & 2;
    if ( *(_DWORD *)(v8 + 64) == 1 )
      *(_QWORD *)(v8 + 80) = v11;
    if ( v12 && *(_DWORD *)(v8 + 68) == 1 )
      *(_QWORD *)(v8 + 88) = v11;
    HIDWORD(v25) = v12 != 0;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), -v25);
    LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
    v9 = (unsigned int)v10;
    v10 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8 * v10);
    if ( v10 )
    {
      v9 = **(unsigned __int8 **)(a2 + 184);
      switch ( (_BYTE)v9 )
      {
        case 3:
          *(_QWORD *)v10 += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v10 + 48);
          *(_QWORD *)(v10 + 16) += *(_QWORD *)(v6 + 8);
          break;
        case 4:
          *(_QWORD *)(v10 + 8) += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v10 + 52);
          *(_QWORD *)(v10 + 24) += *(_QWORD *)(v6 + 8);
          break;
        case 9:
          ++*(_DWORD *)(v10 + 56);
          *(_QWORD *)(v10 + 32) += *(_QWORD *)(v6 + 8);
          break;
      }
      if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
        ++*(_DWORD *)(v10 + 60);
      if ( v12 )
      {
        v9 = **(unsigned __int8 **)(a2 + 184);
        switch ( (_BYTE)v9 )
        {
          case 3:
            *(_QWORD *)(v10 + 64) += *(_QWORD *)(a2 + 56);
            ++*(_DWORD *)(v10 + 112);
            *(_QWORD *)(v10 + 80) += *(_QWORD *)(v6 + 8);
            break;
          case 4:
            *(_QWORD *)(v10 + 72) += *(_QWORD *)(a2 + 56);
            ++*(_DWORD *)(v10 + 116);
            *(_QWORD *)(v10 + 88) += *(_QWORD *)(v6 + 8);
            break;
          case 9:
            ++*(_DWORD *)(v10 + 120);
            *(_QWORD *)(v10 + 96) += *(_QWORD *)(v6 + 8);
            break;
        }
        if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
          ++*(_DWORD *)(v10 + 124);
      }
    }
  }
  v13 = *(_QWORD *)(v6 + 8);
  v14 = *(_QWORD *)(v3 + 1136);
  if ( (unsigned __int8)PoEnergyEstimationEnabled(v10, v9) && v14 )
    PmUpdateIoPower(v14, a2, v11, v13);
  if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
  {
    switch ( *(_BYTE *)v6 )
    {
      case 3:
        v4 = (volatile signed __int64 *)(v3 + 784);
        break;
      case 4:
        v4 = (volatile signed __int64 *)(v3 + 792);
        break;
      case 9:
        v4 = (volatile signed __int64 *)(v3 + 800);
        break;
    }
    v15 = *v4;
    v16 = *(_QWORD *)(v6 + 8);
    if ( v16 > *v4 )
    {
      do
      {
        v21 = v15;
        v15 = _InterlockedCompareExchange64(v4, v16, v15);
        if ( v15 == v21 )
          break;
        v16 = *(_QWORD *)(v6 + 8);
      }
      while ( v16 > v15 );
    }
  }
  v17 = *(void (__fastcall ***)(_QWORD, _QWORD, __int64))(v3 + 704);
  if ( v17 && *v17 )
  {
    v20 = *v17;
    *(_QWORD *)(v6 + 8) = *(_QWORD *)(v6 + 8) * *(_QWORD *)(v26 + 440) / 10000000LL;
    v20(a3, *(unsigned int *)(v3 + 176), a2);
  }
  v18 = *(_DWORD *)(a2 + 48);
  if ( v18 > -1073740642 )
    return 0LL;
  switch ( v18 )
  {
    case -2147483626:
      PmPropagateVerify(v3);
      return 0LL;
    case -1073740703:
      v22 = 5LL;
      break;
    case -1073740693:
      v22 = 6LL;
      break;
    case -1073740692:
      v22 = 7LL;
      break;
    case -1073740642:
      v22 = 8LL;
      break;
    default:
      return 0LL;
  }
  result = 0LL;
  if ( !*(_DWORD *)(v3 + 508) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 876), 1, 0) )
    {
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 120));
      LOBYTE(v23) = 1;
      PmUpdateOffline(v3, v23);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 120), v24);
      _InterlockedExchange((volatile __int32 *)(v3 + 512), 0);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v3 + 880), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v22);
    }
    return 0LL;
  }
  return result;
}
