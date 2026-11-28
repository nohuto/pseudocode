/*
 * XREFs of HidpFdoPowerUpPoCompletion @ 0x1C0002980
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     HidpFdoCompleteSIrp @ 0x1C0019E40 (HidpFdoCompleteSIrp.c)
 */

void __fastcall HidpFdoPowerUpPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        _QWORD *Context)
{
  if ( *(_BYTE *)(Context[1] + 297LL) == 1 )
    HidpFdoCompleteSIrp(Context, 0LL, PowerState);
  HIDSM_AddEvent(Context + 79);
}
