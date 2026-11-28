/*
 * XREFs of IppDeleteSubInterface @ 0x1C01527E0
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C014FD50 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C0150270 (IpFlcDeleteSubInterface.c)
 * Callees:
 *     IppRecomputeMetric @ 0x1C008BCA4 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C008C940 (IppNotifyInterfaceChange.c)
 *     IppInterfaceBwPersistParameters @ 0x1C008D9D0 (IppInterfaceBwPersistParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FB074 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppGarbageCollectRoutes @ 0x1C01587A0 (IppGarbageCollectRoutes.c)
 *     IppValidatePaths @ 0x1C015B8A4 (IppValidatePaths.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0162198 (IppDeleteNeighborsUnderNSLock.c)
 *     IppDeleteMfes @ 0x1C0176008 (IppDeleteMfes.c)
 */

__int64 __fastcall IppDeleteSubInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  _QWORD v8[2]; // [rsp+48h] [rbp+7h] BYREF
  int v9; // [rsp+58h] [rbp+17h]
  int v10; // [rsp+5Ch] [rbp+1Bh]
  struct _KLOCK_QUEUE_HANDLE v11; // [rsp+60h] [rbp+1Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+37h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)v1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v11, 0, sizeof(v11));
  if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x40) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 24),
      *(_DWORD *)(v1 + 8),
      *(_DWORD *)v3,
      *(unsigned __int16 *)(*(_QWORD *)(v3 + 40) + 28LL),
      0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 400) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 296), &v11);
  while ( *(_DWORD *)(v1 + 304) )
    ;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 8) != a1 + 64 || (v5 = *(_QWORD **)(a1 + 72), *v5 != a1 + 64) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( (*(_BYTE *)(v1 + 409) & 0x20) != 0 )
    IppRecomputeMetric(v1);
  if ( *(_DWORD *)(a1 + 88) == 1 && (*(_DWORD *)(v1 + 40))-- == 1 )
  {
    v8[0] = 1LL;
    v9 = 4;
    v10 = 16;
    v8[1] = v1 + 40;
    IppNotifyInterfaceChange(v1, 1073746026, 0, (__int64)v8, 11);
    IppInterfaceBwPersistParameters(v1);
  }
  IppDeleteNeighborsUnderNSLock(v1, a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v11);
  if ( *(_QWORD *)(v1 + 368) == v1 + 368 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 40) + 104LL))(v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDeleteMfes(v3, 0LL, a1);
  IppGarbageCollectRoutes(v3);
  return IppValidatePaths(v3);
}
