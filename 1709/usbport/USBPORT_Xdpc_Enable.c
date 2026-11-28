/*
 * XREFs of USBPORT_Xdpc_Enable @ 0x1C001B668
 * Callers:
 *     USBPORT_XdpcEnableAll @ 0x1C001B8B0 (USBPORT_XdpcEnableAll.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C001B614 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C001B700 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C001B808 (USBPORT_Xdpc_iSetState.c)
 */

void __fastcall USBPORT_Xdpc_Enable(__int64 a1, int *a2)
{
  KIRQL v4; // si
  __int64 v5; // rcx

  USBPORT_AssertSig((ULONG_PTR)a2, a2[4], 0x63706458u);
  v4 = USBPORT_TxAcquireLock(a1, (__int64)a2);
  v5 = a1;
  if ( a2[79] == 7 )
  {
    USBPORT_Xdpc_iSetState(a1, a2, 1LL);
    USBPORT_Core_IncIoRequestCount(a1, (_DWORD)a2 + 240, (_DWORD)a2, 1668310104, 0);
    v5 = a1;
  }
  a2[74] = 0;
  USBPORT_ReleaseEpListLock(v5, v4);
}
