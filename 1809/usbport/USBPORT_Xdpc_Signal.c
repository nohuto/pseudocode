/*
 * XREFs of USBPORT_Xdpc_Signal @ 0x1C0032AAC
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x1C0001010 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C000B220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B4F0 (USBPORT_Xdpc_iSignal.c)
 */

void __fastcall USBPORT_Xdpc_Signal(__int64 a1, _DWORD *a2)
{
  KIRQL v4; // si

  v4 = USBPORT_TxAcquireLock(a1, (__int64)a2);
  USBPORT_Xdpc_iSignal(a1, a2);
  if ( a2 )
    a2[74] = 0;
  USBPORT_ReleaseEpListLock(a1, v4);
}
