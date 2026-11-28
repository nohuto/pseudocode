/*
 * XREFs of HidpFdoPowerUpPoCompletion @ 0x1C0005CC0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C0005994 (HidpFdoCompleteSIrp.c)
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoPowerUpPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context)
{
  if ( *(_BYTE *)(Context[1] + 297LL) == 1 )
    HidpFdoCompleteSIrp(Context, 0LL);
  HIDSM_AddEvent(Context + 88);
}
