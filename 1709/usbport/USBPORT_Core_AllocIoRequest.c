/*
 * XREFs of USBPORT_Core_AllocIoRequest @ 0x1C000C5B0
 * Callers:
 *     USBPORT_InvalidateController @ 0x1C0008570 (USBPORT_InvalidateController.c)
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00102BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall USBPORT_Core_AllocIoRequest(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *PoolWithTag; // rbx
  __int64 v7; // rdi
  KIRQL v8; // r12
  _QWORD *v9; // rcx

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag[3] = 0LL;
    PoolWithTag[4] = 0LL;
    PoolWithTag[5] = 0LL;
    PoolWithTag[6] = 0LL;
  }
  else
  {
    PoolWithTag = (_QWORD *)(*(_QWORD *)(a1 + 64) + 552LL);
  }
  if ( !PoolWithTag )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 64);
  if ( !a2 )
    a2 = PoolWithTag;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 512));
  *((_DWORD *)PoolWithTag + 6) = 1380927861;
  PoolWithTag[2] = a1;
  if ( PoolWithTag == (_QWORD *)(v7 + 552) )
  {
    *((_WORD *)PoolWithTag + 24) = 256;
    ++*(_DWORD *)(v7 + 544);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 7) = a3;
    *((_WORD *)PoolWithTag + 24) = 1;
    PoolWithTag[4] = a2;
    PoolWithTag[5] = a2;
    v9 = *(_QWORD **)(v7 + 536);
    if ( *v9 != v7 + 528 )
      __fastfail(3u);
    *PoolWithTag = v7 + 528;
    PoolWithTag[1] = v9;
    *v9 = PoolWithTag;
    *(_QWORD *)(v7 + 536) = PoolWithTag;
  }
  ++*(_DWORD *)(v7 + 520);
  if ( a3 == 1836348225 && (*(_DWORD *)(v7 + 524))++ == -1 )
    KeResetEvent((PRKEVENT)(v7 + 776));
  KeReadStateEvent((PRKEVENT)(v7 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 512), v8);
  return PoolWithTag;
}
