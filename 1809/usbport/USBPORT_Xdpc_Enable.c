/*
 * XREFs of USBPORT_Xdpc_Enable @ 0x1C001C2F8
 * Callers:
 *     USBPORT_XdpcEnableAll @ 0x1C001C288 (USBPORT_XdpcEnableAll.c)
 * Callees:
 *     USBPORT_Core_IncIoRequestCount @ 0x1C0008C88 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C000A094 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C000B220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_Xdpc_Enable(__int64 a1, int *a2)
{
  KIRQL v4; // si

  USBPORT_AssertSig((ULONG_PTR)a2, a2[4], 0x63706458u);
  v4 = USBPORT_TxAcquireLock(a1, (__int64)a2);
  if ( a2[79] == 7 )
  {
    USBPORT_Xdpc_iSetState(a1, (__int64)a2, 1, 1);
    USBPORT_Core_IncIoRequestCount(a1, (__int64)(a2 + 60), (__int64)a2, 1668310104, 0);
  }
  a2[74] = 0;
  USBPORT_ReleaseEpListLock(a1, v4);
}
