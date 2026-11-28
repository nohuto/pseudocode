/*
 * XREFs of USBPORT_Xdpc_Signal @ 0x1C002FDAC
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x1C0001010 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000EFB0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C001B614 (USBPORT_TxAcquireLock.c)
 */

void __fastcall USBPORT_Xdpc_Signal(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // si

  v4 = USBPORT_TxAcquireLock(a1, a2);
  USBPORT_Xdpc_iSignal(a1, a2);
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  USBPORT_ReleaseEpListLock(a1, v4);
}
