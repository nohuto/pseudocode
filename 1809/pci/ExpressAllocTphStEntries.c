/*
 * XREFs of ExpressAllocTphStEntries @ 0x1C001F990
 * Callers:
 *     ExpressSaveTphMsiXStEntries @ 0x1C001FA70 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C001FC80 (ExpressSaveTphStEntries.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  if ( !*(_QWORD *)(a1 + 1560) )
    *(_QWORD *)(a1 + 1560) = ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * a2, 0x42696350u);
}
