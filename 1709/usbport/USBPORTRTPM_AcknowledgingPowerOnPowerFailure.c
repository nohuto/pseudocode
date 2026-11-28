/*
 * XREFs of USBPORTRTPM_AcknowledgingPowerOnPowerFailure @ 0x1C0040CD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_AcknowledgePower @ 0x1C003FC1C (USBPORTRTPM_AcknowledgePower.c)
 */

__int64 __fastcall USBPORTRTPM_AcknowledgingPowerOnPowerFailure(__int64 a1)
{
  USBPORTRTPM_AcknowledgePower(*(_QWORD *)(a1 + 968));
  return 2009LL;
}
