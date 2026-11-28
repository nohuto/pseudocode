/*
 * XREFs of IpGetAllResolveNeighborParameters @ 0x1C007F7F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppFillNeighborParameters @ 0x1C00308BC (IppFillNeighborParameters.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0031E28 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppResetNeighborUnderLock @ 0x1C007FAC0 (IppResetNeighborUnderLock.c)
 *     IppFindInterfaceForThread @ 0x1C008CE70 (IppFindInterfaceForThread.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C008D750 (IppFindOrCreateNeighborAtDpc.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     IppDelayExecutionAlertable @ 0x1C020838C (IppDelayExecutionAlertable.c)
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  _DWORD *v4; // r12
  __int64 v5; // r15
  __int64 v6; // rbp
  unsigned int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  unsigned int v10; // r13d
  __int64 InterfaceForThread; // rax
  __int64 v12; // rbx
  __int64 AddressOnInterface; // rax
  __int64 v14; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 v16; // rsi
  char v17; // r15
  unsigned int v18; // ebp
  unsigned int *v19; // r15
  int v20; // eax
  bool v22; // al
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-78h] BYREF
  void *v24; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v26[3]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v27; // [rsp+54h] [rbp-44h]
  __int64 v28; // [rsp+5Ch] [rbp-3Ch]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD **)(a1 + 72);
  v24 = *(void **)(a1 + 40);
  v5 = v2 + 16;
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v7 = (*(__int64 (__fastcall **)(__int64))(v6 + 176))(v2 + 16);
  v9 = 0;
  v26[0] = 1;
  v10 = v7;
  v27 = 0x3E8000003E8LL;
  v28 = 0x3E8000003E8LL;
  v26[1] = 10;
  v26[2] = 100;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225659LL;
  if ( v7 - 1 > 3 )
    return 3221225485LL;
  LOBYTE(v8) = 1;
  InterfaceForThread = IppFindInterfaceForThread(v6, 0LL, v8, v2);
  v12 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  RtlAcquireReadLock((volatile signed __int32 *)(InterfaceForThread + 384), NewIrql);
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((char *)v12, (char *)(v2 + 16));
  v14 = AddressOnInterface;
  if ( !AddressOnInterface )
    goto LABEL_5;
  if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    v14 = 0LL;
  }
  if ( v14 )
  {
    if ( v3 )
    {
      *(_QWORD *)v3 = 6LL;
      v22 = (*(_BYTE *)(v12 + 400) & 2) != 0;
      *(_BYTE *)(v3 + 9) = 0;
      *(_BYTE *)(v3 + 8) = v22;
      *(_WORD *)(v3 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v12 + 40) + 10LL);
    }
    if ( v24 )
      memmove(v24, (const void *)(*(_QWORD *)(v12 + 40) + 296LL), *(unsigned __int8 *)(*(_QWORD *)(v12 + 40) + 10LL));
    if ( v4 )
      *v4 = *(_DWORD *)(v12 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 392));
    KeLowerIrql(NewIrql[0]);
    IppDereferenceLocalAddress(v14);
  }
  else
  {
LABEL_5:
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v12, 0LL, v5, v10);
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 392));
    v16 = NeighborAtDpc;
    KeLowerIrql(NewIrql[0]);
    if ( v16 )
    {
      v17 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 288), &LockHandle);
      while ( *(_DWORD *)(v12 + 296) )
        ;
      if ( *(_DWORD *)(v16 + 64) == 1 )
      {
        *(_BYTE *)(v16 + 71) = 3;
      }
      else
      {
        IppResetNeighborUnderLock(v16, 0LL, 0LL);
        v17 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v17 )
        IppResolveNeighbor(v16, 0LL, 0, 1);
      v18 = 0;
      v19 = v26;
      while ( 1 )
      {
        v20 = *(_DWORD *)(v16 + 64);
        if ( v20 >= 5 || !v20 )
        {
LABEL_18:
          IppFillNeighborParameters(v16, (__int64)v24, v3, (__int64)v4);
          IppDereferenceNeighbor(v16);
          goto LABEL_19;
        }
        if ( KeGetCurrentIrql() )
          break;
        if ( (unsigned int)IppDelayExecutionAlertable(*v19) != -1073741749 )
        {
          ++v18;
          ++v19;
          if ( v18 < 7 )
            continue;
        }
        goto LABEL_18;
      }
      IppDereferenceNeighbor(v16);
      v9 = -1073741496;
    }
    else
    {
      v9 = -1073741823;
    }
  }
LABEL_19:
  IppDereferenceInterface((PVOID)v12);
  return v9;
}
