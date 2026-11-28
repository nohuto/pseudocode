/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C000ED40
 * Callers:
 *     HidpIdleNotificationRequestComplete @ 0x1C000DCC0 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoPnp @ 0x1C002ECA0 (HidpFdoPnp.c)
 *     HidpStartDevice @ 0x1C0032830 (HidpStartDevice.c)
 *     HidpRemoveDevice @ 0x1C0036108 (HidpRemoveDevice.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 */

void __fastcall HIDSM_AddHidsmEvent(__int64 a1, int a2)
{
  HIDSM_AddEvent((char *)(a1 + 704), a2);
}
