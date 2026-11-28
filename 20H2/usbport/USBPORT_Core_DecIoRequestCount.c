/*
 * XREFs of USBPORT_Core_DecIoRequestCount @ 0x1C0013490
 * Callers:
 *     USBPORT_UsbPowerWorker @ 0x1C0001D40 (USBPORT_UsbPowerWorker.c)
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x1C0003C48 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C0009DF0 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FAB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C0013630 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C00137D0 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_FdoPnP @ 0x1C0013A9C (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C0014AAC (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsrDpc @ 0x1C0015C90 (USBPORT_IsrDpc.c)
 *     USBPORT_StartDevice @ 0x1C001A404 (USBPORT_StartDevice.c)
 *     USBPORT_HcReset @ 0x1C0032F38 (USBPORT_HcReset.c)
 *     USBPORT_StopDevice @ 0x1C00333AC (USBPORT_StopDevice.c)
 *     USBPORT_StopDM_Timer @ 0x1C00372DC (USBPORT_StopDM_Timer.c)
 *     USBPORT_ArmHcForWake @ 0x1C003906C (USBPORT_ArmHcForWake.c)
 *     USBPORT_HcWakeIrp_Po_Completion @ 0x1C0039700 (USBPORT_HcWakeIrp_Po_Completion.c)
 *     USBPORTSVC_CancelAsyncCallback @ 0x1C003D840 (USBPORTSVC_CancelAsyncCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_DecIoRequestCount(__int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rdi
  struct _KEVENT *v6; // rsi
  KIRQL v7; // r15
  __int64 *v8; // rcx
  __int64 **v9; // rdx
  int v10; // ecx
  unsigned int v11; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  if ( a2 == (__int64 *)(v3 + 552) )
  {
    --*(_DWORD *)(v3 + 544);
  }
  else
  {
    v8 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v9 = (__int64 **)a2[1], *v9 != a2) )
      __fastfail(3u);
    *v9 = v8;
    v8[1] = (__int64)v9;
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( a3 )
    {
      a2[4] = 0LL;
      *((_BYTE *)a2 + 49) = 1;
    }
  }
  v10 = *(_DWORD *)(v3 + 520) - 1;
  *(_DWORD *)(v3 + 520) = v10;
  if ( *((_DWORD *)a2 + 7) == 1836348225 && --*(_DWORD *)(v3 + 524) == -1 )
  {
    KeSetEvent((PRKEVENT)(v3 + 776), 1, 0);
    v10 = *(_DWORD *)(v3 + 520);
  }
  if ( !v10 )
    KeSetEvent((PRKEVENT)(v3 + 664), 1, 0);
  if ( *(_QWORD *)(v3 + 528) == v3 + 528 )
    v6 = (struct _KEVENT *)(v3 + 744);
  if ( *((_BYTE *)a2 + 48) )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else if ( a2 != (__int64 *)(v3 + 552) )
  {
    *(_OWORD *)a2 = 0LL;
    *((_OWORD *)a2 + 1) = 0LL;
    *((_OWORD *)a2 + 2) = 0LL;
    a2[6] = 0LL;
  }
  v11 = *(_DWORD *)(v3 + 520);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
  if ( v6 )
    KeSetEvent(v6, 1, 0);
  return v11;
}
