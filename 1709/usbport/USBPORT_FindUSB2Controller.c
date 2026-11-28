/*
 * XREFs of USBPORT_FindUSB2Controller @ 0x1C003C2EC
 * Callers:
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1C00028FC (USBPORT_SynchronizeUsbControllersResume.c)
 *     USBPORT_FlushRhCallbacks @ 0x1C0009EA4 (USBPORT_FlushRhCallbacks.c)
 *     ReadUsb2CfgFlag @ 0x1C000A06C (ReadUsb2CfgFlag.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

_LIST_ENTRY *__fastcall USBPORT_FindUSB2Controller(__int64 a1)
{
  int *v1; // rdi
  _LIST_ENTRY *v2; // rbx
  KIRQL v3; // si
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY **p_Blink; // rcx

  v1 = *(int **)(a1 + 64);
  v2 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  Flink = USBPORT_USB2fdoList.Flink;
  if ( USBPORT_USB2fdoList.Flink != &USBPORT_USB2fdoList )
  {
    while ( Flink && Flink != &USBPORT_USB2fdoList )
    {
      p_Blink = &Flink[-330].Blink;
      if ( LODWORD(Flink[-246].Blink) == v1[336] && *((_DWORD *)p_Blink + 337) == v1[337] )
      {
        v2 = p_Blink[2];
        if ( v2 )
          ObfReferenceObject(p_Blink[2]);
        break;
      }
      Flink = Flink->Flink;
    }
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v3);
  return v2;
}
