/*
 * XREFs of USBPORT_Xdpc_Disable @ 0x1C002FD08
 * Callers:
 *     USBPORT_StopDevice @ 0x1C003125C (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C001B614 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C001B808 (USBPORT_Xdpc_iSetState.c)
 */

void __fastcall USBPORT_Xdpc_Disable(__int64 a1, int *a2)
{
  KIRQL v4; // al
  int v5; // ecx
  KIRQL v6; // si
  int v7; // r9d

  USBPORT_AssertSig((ULONG_PTR)a2, a2[4], 0x63706458u);
  v4 = USBPORT_TxAcquireLock(a1, (__int64)a2);
  v5 = a2[79];
  v6 = v4;
  if ( v5 )
  {
    if ( v5 == 1 )
      goto LABEL_7;
    if ( v5 == 2 )
    {
      v7 = 6;
      goto LABEL_8;
    }
    if ( v5 > 2 )
    {
      if ( v5 <= 4 )
      {
        v7 = 5;
        goto LABEL_8;
      }
      if ( v5 == 7 )
      {
LABEL_7:
        v7 = 7;
LABEL_8:
        USBPORT_Xdpc_iSetState(a1, (__int64)a2, 2, v7);
      }
    }
  }
  a2[74] = 0;
  USBPORT_ReleaseEpListLock(a1, v6);
}
