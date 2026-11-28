/*
 * XREFs of USBPORT_Core_DecIoRequestCount @ 0x1C0014020
 * Callers:
 *     USBPORT_UsbPowerWorker @ 0x1C0001C70 (USBPORT_UsbPowerWorker.c)
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x1C0003B28 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 *     USBPORT_IsrDpc @ 0x1C0007A90 (USBPORT_IsrDpc.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C000A094 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C000A140 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0010130 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0013FF8 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C00141C0 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C001436C (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_FdoPnP @ 0x1C00145AC (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014C60 (USBPORT_PdoPnP.c)
 *     USBPORT_StartDevice @ 0x1C001AE28 (USBPORT_StartDevice.c)
 *     USBPORT_HcReset @ 0x1C0033BF8 (USBPORT_HcReset.c)
 *     USBPORT_StopDevice @ 0x1C0034040 (USBPORT_StopDevice.c)
 *     USBPORT_StopDM_Timer @ 0x1C0037EEC (USBPORT_StopDM_Timer.c)
 *     USBPORT_ArmHcForWake @ 0x1C0039C6C (USBPORT_ArmHcForWake.c)
 *     USBPORT_HcWakeIrp_Po_Completion @ 0x1C003A310 (USBPORT_HcWakeIrp_Po_Completion.c)
 *     USBPORTSVC_CancelAsyncCallback @ 0x1C003E400 (USBPORTSVC_CancelAsyncCallback.c)
 * Callees:
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORT_Core_DecIoRequestCount(__int64 a1, _BYTE *a2, char a3)
{
  __int64 v3; // rdi
  struct _KEVENT *v6; // rsi
  KIRQL v7; // r15
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  int v10; // ecx
  unsigned int v11; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  if ( a2 == (_BYTE *)(v3 + 552) )
  {
    --*(_DWORD *)(v3 + 544);
  }
  else
  {
    v8 = *(_QWORD *)a2;
    if ( *(_BYTE **)(*(_QWORD *)a2 + 8LL) != a2 || (v9 = (_QWORD *)*((_QWORD *)a2 + 1), (_BYTE *)*v9 != a2) )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 1) = 0LL;
    if ( a3 )
    {
      *((_QWORD *)a2 + 4) = 0LL;
      a2[49] = 1;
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
  if ( a2[48] )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else if ( a2 != (_BYTE *)(v3 + 552) )
  {
    memset(a2, 0, 0x38uLL);
  }
  v11 = *(_DWORD *)(v3 + 520);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
  if ( v6 )
    KeSetEvent(v6, 1, 0);
  return v11;
}
