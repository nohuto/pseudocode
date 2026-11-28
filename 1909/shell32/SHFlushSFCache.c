/*
 * XREFs of SHFlushSFCache @ 0x18027D520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SHFlushSFCache()
{
  SHGlobalCounterIncrement(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
}
