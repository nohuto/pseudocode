/*
 * XREFs of IpGetAllResolveNeighborParameters @ 0x1C0095F90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppFillNeighborParameters @ 0x1C007C020 (IppFillNeighborParameters.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     IppResetNeighborUnderLock @ 0x1C00962C4 (IppResetNeighborUnderLock.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0096E24 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0097204 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppFindInterfaceForThread @ 0x1C0099804 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     IppDelayExecutionAlertable @ 0x1C022B758 (IppDelayExecutionAlertable.c)
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  _DWORD *v4; // r13
  __int64 v5; // r15
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // edi
  unsigned int v9; // r12d
  __int64 InterfaceForThread; // rax
  __int64 v11; // rbx
  __int64 AddressOnInterfaceUnderLock; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 v14; // rsi
  char v15; // r12
  unsigned int v16; // r15d
  unsigned int *v17; // r12
  int v18; // eax
  bool v20; // dl
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-60h] BYREF
  void *v22; // [rsp+28h] [rbp-58h]
  __int64 v23; // [rsp+30h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v25[3]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+5Ch] [rbp-24h]
  __int64 v27; // [rsp+64h] [rbp-1Ch]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD **)(a1 + 72);
  v22 = *(void **)(a1 + 40);
  v5 = v2 + 16;
  v23 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v6 = (*(__int64 (__fastcall **)(__int64))(v23 + 160))(v2 + 16);
  v8 = 0;
  v25[0] = 1;
  v9 = v6;
  v26 = 0x3E8000003E8LL;
  v27 = 0x3E8000003E8LL;
  v25[1] = 10;
  v25[2] = 100;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225659LL;
  if ( v6 - 1 > 3 )
    return 3221225485LL;
  LOBYTE(v7) = 1;
  InterfaceForThread = IppFindInterfaceForThread(v23, 0LL, v7, v2);
  v11 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  RtlAcquireReadLock((volatile signed __int32 *)(InterfaceForThread + 384), NewIrql);
  AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v11, v2 + 16);
  if ( AddressOnInterfaceUnderLock )
  {
    if ( v3 )
    {
      *(_QWORD *)v3 = 6LL;
      v20 = (*(_BYTE *)(v11 + 400) & 2) != 0;
      *(_BYTE *)(v3 + 9) = 0;
      *(_BYTE *)(v3 + 8) = v20;
      *(_WORD *)(v3 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v11 + 40) + 10LL);
    }
    if ( v22 )
      memmove(v22, (const void *)(*(_QWORD *)(v11 + 40) + 324LL), *(unsigned __int8 *)(*(_QWORD *)(v11 + 40) + 10LL));
    if ( v4 )
      *v4 = *(_DWORD *)(v11 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 392));
    KeLowerIrql(NewIrql[0]);
    IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
  }
  else
  {
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v11, 0LL, v5, v9);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 392));
    v14 = NeighborAtDpc;
    KeLowerIrql(NewIrql[0]);
    if ( v14 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v15 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 288), &LockHandle);
      while ( *(_DWORD *)(v11 + 296) )
        ;
      if ( *(_DWORD *)(v14 + 64) == 1 )
      {
        *(_BYTE *)(v14 + 71) = 3;
      }
      else
      {
        IppResetNeighborUnderLock(v14, 0LL, 0LL);
        v15 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 )
        IppResolveNeighbor(v14, 0LL, 0, 1);
      v16 = 0;
      v17 = v25;
      while ( 1 )
      {
        v18 = *(_DWORD *)(v14 + 64);
        if ( v18 >= 5 || !v18 )
        {
LABEL_18:
          IppFillNeighborParameters(v14, (__int64)v22, v3, (__int64)v4);
          IppDereferenceNeighbor(v14);
          goto LABEL_19;
        }
        if ( KeGetCurrentIrql() )
          break;
        if ( (unsigned int)IppDelayExecutionAlertable(*v17) != -1073741749 )
        {
          ++v16;
          ++v17;
          if ( v16 < 7 )
            continue;
        }
        goto LABEL_18;
      }
      IppDereferenceNeighbor(v14);
      v8 = -1073741496;
    }
    else
    {
      v8 = -1073741823;
    }
  }
LABEL_19:
  IppDereferenceInterface((PVOID)v11);
  return v8;
}
