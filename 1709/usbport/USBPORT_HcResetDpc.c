/*
 * XREFs of USBPORT_HcResetDpc @ 0x1C0031070
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_HcReset @ 0x1C0030E5C (USBPORT_HcReset.c)
 */

void __fastcall USBPORT_HcResetDpc(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        _QWORD *SystemArgument1,
        PVOID SystemArgument2)
{
  USBPORT_HcReset(DeferredContext, SystemArgument1, 0);
}
