/*
 * XREFs of HidpFdoPowerDownPoCompletion @ 0x1C0013260
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C0012AC0 (HidpFdoCompleteSIrp.c)
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoPowerDownPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        char *Context)
{
  HidpFdoCompleteSIrp(Context, 0LL);
  HIDSM_AddEvent(Context + 632);
}
