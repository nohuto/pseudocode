/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C000A588
 * Callers:
 *     HidpFdoPnp @ 0x1C002C080 (HidpFdoPnp.c)
 *     HidpStartDevice @ 0x1C002E170 (HidpStartDevice.c)
 *     HidpRemoveDevice @ 0x1C0033520 (HidpRemoveDevice.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 */

void __fastcall HIDSM_AddHidsmEvent(__int64 a1, int a2)
{
  HIDSM_AddEvent((char *)(a1 + 632), a2);
}
