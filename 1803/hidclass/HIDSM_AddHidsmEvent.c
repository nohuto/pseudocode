/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C0016D24
 * Callers:
 *     HidpFdoPnp @ 0x1C0026CA8 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C002AD28 (HidpRemoveDevice.c)
 *     HidpStartDevice @ 0x1C002B390 (HidpStartDevice.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0016C10 (HIDSM_AddEvent.c)
 */

void __fastcall HIDSM_AddHidsmEvent(__int64 a1, int a2)
{
  HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 632), a2);
}
