/*
 * XREFs of HidpFdoPowerUpPoCompletion @ 0x1C0005CB0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C0005984 (HidpFdoCompleteSIrp.c)
 *     HIDSM_AddEvent @ 0x1C000B520 (HIDSM_AddEvent.c)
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
