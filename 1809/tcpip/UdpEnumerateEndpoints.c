/*
 * XREFs of UdpEnumerateEndpoints @ 0x1C014ECA8
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C014EC30 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C009A64C (InetSetSockAddr.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetBeginEnumeratePortPool @ 0x1C00C6EAC (InetBeginEnumeratePortPool.c)
 *     DereferenceAssignmentArray @ 0x1C00DF3E8 (DereferenceAssignmentArray.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C014D510 (UdpGetPortPoolInCurrentCompartment.c)
 *     InetContinueEnumeratePortPool @ 0x1C01BB844 (InetContinueEnumeratePortPool.c)
 */

__int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 PortPoolInCurrentCompartment; // rbp
  __int64 result; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r11
  unsigned int Value; // eax
  void *v15; // r9
  __int64 v16; // rax
  char v17; // cl
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  PKSPIN_LOCK v20; // rdi
  __int64 v21; // rax
  _QWORD *v22; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-48h]
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-40h]

  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64)&v24);
  v10 = result;
  if ( result )
  {
    while ( 1 )
    {
      v11 = (unsigned int)*a4;
      if ( (_DWORD)v11 == a3 )
        break;
      v12 = *(_QWORD *)(v10 - 16);
      v13 = *(_QWORD *)(v10 - 80);
      if ( v12 )
      {
        v16 = *(_QWORD *)(v12 + 16);
        v15 = *(void **)v16;
        Value = *(_DWORD *)(v16 + 8);
      }
      else
      {
        Value = scopeid_unspecified.Value;
        v15 = (void *)&in6addr_any;
        if ( *(_WORD *)(v13 + 24) != 23 )
          v15 = (void *)&in4addr_any;
      }
      InetSetSockAddr(
        *(_WORD *)(v13 + 24),
        (*(_DWORD *)(v10 - 92) & 0x20) != 0,
        a1 + 28 * v11,
        (__int64)v15,
        Value,
        *(_WORD *)(v10 + 32));
      if ( a2 )
      {
        *(_DWORD *)(32LL * (unsigned int)*a4 + a2) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 - 72));
        *(_QWORD *)(32LL * (unsigned int)*a4 + a2 + 8) = *(_QWORD *)(v10 - 24);
        *(_QWORD *)(32LL * (unsigned int)*a4 + a2 + 24) = *(_QWORD *)(v10 - 32);
        *(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) = 0;
        *(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*a4 + a2 + 16) ^ (*(_DWORD *)(v10 - 92) >> 1)) & 1;
        if ( (*(_DWORD *)(v10 - 92) & 0x10) != 0 || (v17 = 1, *(_WORD *)(v10 + 38)) )
          v17 = 0;
        *(_BYTE *)(32LL * (unsigned int)*a4 + a2 + 4) = v17;
      }
      ++*a4;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
      {
        v18 = (_QWORD *)(v10 + 72);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v18);
        }
        else
        {
          *v18 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 72));
        }
      }
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, &v24);
      if ( !v10 )
        return v10 != 0 ? 0x105 : 0;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
    {
      v19 = (_QWORD *)(v10 + 72);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v19);
      }
      else
      {
        *v19 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 72));
      }
    }
    v20 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)v20 + 2) )
      ;
    v21 = v24;
    v22 = v25;
    *v25 = v24;
    if ( v21 && (v21 & 3) == 0 )
      *(_QWORD *)((v21 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v22;
    DereferenceAssignmentArray((__int64)v20);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10 != 0 ? 0x105 : 0;
  }
  return result;
}
