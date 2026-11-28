/*
 * XREFs of USBPORT_FindMiniport @ 0x1C00229F0
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C0021EB0 (USBPORT_PnPAddDevice.c)
 *     USBPORT_Unload @ 0x1C0037110 (USBPORT_Unload.c)
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall USBPORT_FindMiniport(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **p_Blink; // rbx
  KIRQL v3; // dl
  _LIST_ENTRY *i; // rax

  p_Blink = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  for ( i = USBPORT_MiniportDriverList.Flink; i != &USBPORT_MiniportDriverList; i = i->Flink )
  {
    if ( i[-1].Blink == a1 )
    {
      p_Blink = &i[-1].Blink;
      break;
    }
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v3);
  return p_Blink;
}
