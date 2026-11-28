/*
 * XREFs of USBPORT_Core_AllocIoRequest @ 0x1C0014E60
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000C5BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_FdoPnP @ 0x1C00141FC (USBPORT_FdoPnP.c)
 *     USBPORT_InvalidateController @ 0x1C0014790 (USBPORT_InvalidateController.c)
 *     USBPORT_SimulateInterrupt @ 0x1C00147F4 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_PdoPnP @ 0x1C00148D0 (USBPORT_PdoPnP.c)
 * Callees:
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_Core_AllocIoRequest(__int64 a1, __int64 a2, int a3)
{
  PVOID PoolWithTag; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  KIRQL v9; // r15
  __int64 *v10; // rcx

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  v7 = (__int64)PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, 0x38uLL);
  else
    v7 = *(_QWORD *)(a1 + 64) + 552LL;
  if ( !v7 )
    return 0LL;
  v8 = *(_QWORD *)(a1 + 64);
  if ( !a2 )
    a2 = v7;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 512));
  *(_DWORD *)(v7 + 24) = 1380927861;
  *(_QWORD *)(v7 + 16) = a1;
  if ( v7 == v8 + 552 )
  {
    *(_WORD *)(v7 + 48) = 256;
    ++*(_DWORD *)(v8 + 544);
  }
  else
  {
    *(_DWORD *)(v7 + 28) = a3;
    *(_WORD *)(v7 + 48) = 1;
    *(_QWORD *)(v7 + 32) = a2;
    *(_QWORD *)(v7 + 40) = a2;
    v10 = *(__int64 **)(v8 + 536);
    if ( *v10 != v8 + 528 )
      __fastfail(3u);
    *(_QWORD *)v7 = v8 + 528;
    *(_QWORD *)(v7 + 8) = v10;
    *v10 = v7;
    *(_QWORD *)(v8 + 536) = v7;
  }
  ++*(_DWORD *)(v8 + 520);
  if ( a3 == 1836348225 && (*(_DWORD *)(v8 + 524))++ == -1 )
    KeResetEvent((PRKEVENT)(v8 + 776));
  KeReadStateEvent((PRKEVENT)(v8 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 512), v9);
  return v7;
}
