/*
 * XREFs of ExpressAllocTphStEntries @ 0x1C0026A84
 * Callers:
 *     ExpressSaveTphMsiXStEntries @ 0x1C0026B6C (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C0026D98 (ExpressSaveTphStEntries.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  if ( !*(_QWORD *)(a1 + 1768) )
    *(_QWORD *)(a1 + 1768) = ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * a2, 0x42696350u);
}
