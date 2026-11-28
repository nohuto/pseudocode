/*
 * XREFs of USBPORT_Core_DecIoRequestCount @ 0x1C000C720
 * Callers:
 *     USBPORT_UsbPowerWorker @ 0x1C0001D20 (USBPORT_UsbPowerWorker.c)
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x1C0003A08 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C000B080 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000B4DC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000B500 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_PdoPnP @ 0x1C000B5A0 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C00182F0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C001B808 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_StartDevice @ 0x1C001DD38 (USBPORT_StartDevice.c)
 *     USBPORT_IsrDpc @ 0x1C0023D20 (USBPORT_IsrDpc.c)
 *     USBPORT_HcReset @ 0x1C0030E5C (USBPORT_HcReset.c)
 *     USBPORT_StopDevice @ 0x1C003125C (USBPORT_StopDevice.c)
 *     USBPORT_StopDM_Timer @ 0x1C00354A4 (USBPORT_StopDM_Timer.c)
 *     USBPORT_ArmHcForWake @ 0x1C00371D0 (USBPORT_ArmHcForWake.c)
 *     USBPORT_HcWakeIrp_Po_Completion @ 0x1C0037810 (USBPORT_HcWakeIrp_Po_Completion.c)
 *     USBPORTSVC_CancelAsyncCallback @ 0x1C003B830 (USBPORTSVC_CancelAsyncCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_DecIoRequestCount(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rdi
  KIRQL v6; // r15
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  struct _KEVENT *v9; // rsi
  unsigned int v10; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  if ( a2 == (_QWORD *)(v3 + 552) )
  {
    --*(_DWORD *)(v3 + 544);
  }
  else
  {
    v7 = *a2;
    if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v8 = (_QWORD *)a2[1], (_QWORD *)*v8 != a2) )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( a3 )
    {
      a2[4] = 0LL;
      *((_BYTE *)a2 + 49) = 1;
    }
  }
  --*(_DWORD *)(v3 + 520);
  if ( *((_DWORD *)a2 + 7) == 1836348225 && --*(_DWORD *)(v3 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v3 + 776), 1, 0);
  if ( !*(_DWORD *)(v3 + 520) )
    KeSetEvent((PRKEVENT)(v3 + 664), 1, 0);
  v9 = (struct _KEVENT *)(v3 + 744);
  if ( *(_QWORD *)(v3 + 528) != v3 + 528 )
    v9 = 0LL;
  if ( *((_BYTE *)a2 + 48) )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else if ( a2 != (_QWORD *)(v3 + 552) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    a2[3] = 0LL;
    a2[4] = 0LL;
    a2[5] = 0LL;
    a2[6] = 0LL;
  }
  v10 = *(_DWORD *)(v3 + 520);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v6);
  if ( v9 )
    KeSetEvent(v9, 1, 0);
  return v10;
}
