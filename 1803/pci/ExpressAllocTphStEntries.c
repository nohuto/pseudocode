/*
 * XREFs of ExpressAllocTphStEntries @ 0x1C001D650
 * Callers:
 *     ExpressSaveTphMsiXStEntries @ 0x1C001D728 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C001D938 (ExpressSaveTphStEntries.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  if ( !*(_QWORD *)(a1 + 1544) )
    *(_QWORD *)(a1 + 1544) = ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * a2, 0x42696350u);
}
