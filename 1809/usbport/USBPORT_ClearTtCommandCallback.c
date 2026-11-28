/*
 * XREFs of USBPORT_ClearTtCommandCallback @ 0x1C003D8A0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C000B220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000C2B0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C00393FC (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_DereferenceTt @ 0x1C003D978 (USBPORT_DereferenceTt.c)
 */

void __fastcall USBPORT_ClearTtCommandCallback(__int64 a1, __int64 a2, struct _KEVENT **a3)
{
  ULONG_PTR v3; // rdi
  struct _KEVENT **v4; // rbx
  struct _KEVENT *v5; // rbp

  v3 = (ULONG_PTR)a3[3];
  v4 = a3;
  v5 = a3[6];
  USBPORT_DereferenceTt(a1, a3[5], a3[2], 1414818915LL);
  USBPORT_DereferenceDeviceHandle(a1, v4[4], v3, 0x32437474u, 0);
  USBPORT_DereferenceDeviceHandle(a1, v4[2], v3, 0x42437474u, 0);
  ExFreePoolWithTag(v4, 0x70627375u);
  LOBYTE(v4) = USBPORT_TxAcquireLock(a1, 0LL);
  USBPORT_Core_iClearTTBufferComplete(a1, v3, 1);
  USBPORT_ReleaseEpListLock(a1, (KIRQL)v4);
  if ( v5 )
    KeSetEvent(v5, 0, 0);
}
