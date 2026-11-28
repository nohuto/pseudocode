/*
 * XREFs of IpGetAllResolveNeighborParameters @ 0x1C0086670
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C002DADC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppResolveNeighbor @ 0x1C0034310 (IppResolveNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppFillNeighborParameters @ 0x1C00584CC (IppFillNeighborParameters.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00599A4 (IppFindOrCreateNeighborAtDpc.c)
 *     IppResetNeighborUnderLock @ 0x1C0086994 (IppResetNeighborUnderLock.c)
 *     IppFindInterfaceForThread @ 0x1C00915C8 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     IppDelayExecutionAlertable @ 0x1C0229714 (IppDelayExecutionAlertable.c)
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  _DWORD *v4; // r13
  __int64 v5; // r12
  __int64 v6; // r15
  unsigned int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 InterfaceForThread; // rax
  __int64 v11; // rbx
  __int64 AddressOnInterface; // rax
  __int64 v13; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 v15; // rsi
  char v16; // r12
  unsigned int v17; // r15d
  unsigned int *v18; // r12
  int v19; // eax
  bool v21; // al
  KIRQL NewIrql[4]; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v23; // [rsp+24h] [rbp-4Ch]
  void *v24; // [rsp+28h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v26[3]; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+54h] [rbp-1Ch]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD **)(a1 + 72);
  v24 = *(void **)(a1 + 40);
  v5 = v2 + 16;
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v7 = (*(__int64 (__fastcall **)(__int64))(v6 + 160))(v2 + 16);
  v9 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v23 = v7;
  NewIrql[0] = 0;
  v26[0] = 1;
  v26[1] = 10;
  v26[2] = 100;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225659LL;
  if ( v7 - 1 > 3 )
    return 3221225485LL;
  LOBYTE(v8) = 1;
  InterfaceForThread = IppFindInterfaceForThread(v6, 0LL, v8, v2);
  v11 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  RtlAcquireReadLock((volatile signed __int32 *)(InterfaceForThread + 392), NewIrql);
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((char *)v11, (char *)(v2 + 16));
  v13 = AddressOnInterface;
  if ( !AddressOnInterface )
    goto LABEL_5;
  if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    v13 = 0LL;
  }
  if ( v13 )
  {
    if ( v3 )
    {
      *(_QWORD *)v3 = 6LL;
      v21 = (*(_BYTE *)(v11 + 408) & 2) != 0;
      *(_BYTE *)(v3 + 9) = 0;
      *(_BYTE *)(v3 + 8) = v21;
      *(_WORD *)(v3 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 10LL);
    }
    if ( v24 )
      memmove(v24, (const void *)(*(_QWORD *)(v11 + 48) + 324LL), *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 10LL));
    if ( v4 )
      *v4 = *(_DWORD *)(v11 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 400));
    KeLowerIrql(NewIrql[0]);
    IppDereferenceLocalAddress(v13);
  }
  else
  {
LABEL_5:
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v11, 0LL, v5, v23);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 400));
    v15 = NeighborAtDpc;
    KeLowerIrql(NewIrql[0]);
    if ( v15 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v16 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 296), &LockHandle);
      while ( *(_DWORD *)(v11 + 304) )
        ;
      if ( *(_DWORD *)(v15 + 64) == 1 )
      {
        *(_BYTE *)(v15 + 71) = 3;
      }
      else
      {
        IppResetNeighborUnderLock(v15, 0LL, 0LL);
        v16 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v16 )
        IppResolveNeighbor(v15, 0LL, 0, 1);
      v17 = 0;
      v18 = v26;
      while ( 1 )
      {
        v19 = *(_DWORD *)(v15 + 64);
        if ( v19 >= 5 || !v19 )
        {
LABEL_18:
          IppFillNeighborParameters(v15, (__int64)v24, v3, (__int64)v4);
          IppDereferenceNeighbor(v15);
          goto LABEL_19;
        }
        if ( KeGetCurrentIrql() )
          break;
        if ( (unsigned int)IppDelayExecutionAlertable(*v18) != -1073741749 )
        {
          ++v17;
          ++v18;
          if ( v17 < 7 )
            continue;
        }
        goto LABEL_18;
      }
      IppDereferenceNeighbor(v15);
      v9 = -1073741496;
    }
    else
    {
      v9 = -1073741823;
    }
  }
LABEL_19:
  IppDereferenceInterface((PVOID)v11);
  return v9;
}
