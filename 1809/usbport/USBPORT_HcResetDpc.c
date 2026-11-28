/*
 * XREFs of USBPORT_HcResetDpc @ 0x1C0033E30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_HcReset @ 0x1C0033BF8 (USBPORT_HcReset.c)
 */

void __fastcall USBPORT_HcResetDpc(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        _BYTE *SystemArgument1,
        PVOID SystemArgument2)
{
  USBPORT_HcReset(DeferredContext, SystemArgument1, 0);
}
