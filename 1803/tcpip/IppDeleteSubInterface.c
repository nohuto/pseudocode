/*
 * XREFs of IppDeleteSubInterface @ 0x1C0149138
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C0146560 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C0146AB0 (IpFlcDeleteSubInterface.c)
 * Callees:
 *     IppRecomputeMetric @ 0x1C007E2F8 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppInterfaceBwPersistParameters @ 0x1C007FC30 (IppInterfaceBwPersistParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq @ 0x1C01126E4 (McTemplateK0qqqqq.c)
 *     IppGarbageCollectRoutes @ 0x1C014E6A4 (IppGarbageCollectRoutes.c)
 *     IppValidatePaths @ 0x1C0151324 (IppValidatePaths.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0157C08 (IppDeleteNeighborsUnderNSLock.c)
 *     IppDeleteMfes @ 0x1C01681E8 (IppDeleteMfes.c)
 */

__int64 __fastcall IppDeleteSubInterface(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  int v8; // [rsp+40h] [rbp-58h] BYREF
  __int64 v9; // [rsp+48h] [rbp-50h]
  int v10; // [rsp+50h] [rbp-48h]
  int v11; // [rsp+54h] [rbp-44h]
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+58h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)v2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 24),
      *(_DWORD *)(v2 + 8),
      *(_DWORD *)v3,
      *(_WORD *)(*(_QWORD *)(v3 + 40) + 28LL),
      0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &LockHandle);
  while ( *(_DWORD *)(v2 + 392) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 288), &v12);
  while ( *(_DWORD *)(v2 + 296) )
    ;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 8) != a1 + 64 || (v5 = *(_QWORD **)(a1 + 72), *v5 != a1 + 64) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( (*(_BYTE *)(v2 + 401) & 0x20) != 0 )
    IppRecomputeMetric(v2);
  if ( *(_DWORD *)(a1 + 88) == 1 && (*(_DWORD *)(v2 + 32))-- == 1 )
  {
    v8 = 1;
    v10 = 4;
    v11 = 16;
    v9 = v2 + 32;
    IppNotifyInterfaceChange(v2, 1073746026, 0, (__int64)&v8, 11);
    IppInterfaceBwPersistParameters(v2);
  }
  IppDeleteNeighborsUnderNSLock(v2, a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v12);
  if ( *(_QWORD *)(v2 + 360) == v2 + 360 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 40) + 120LL))(v2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDeleteMfes(v3, 0LL, a1);
  IppGarbageCollectRoutes(v3);
  return IppValidatePaths(v3);
}
