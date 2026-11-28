/*
 * XREFs of ExpressAllocTphStEntries @ 0x1C0020210
 * Callers:
 *     ExpressSaveTphMsiXStEntries @ 0x1C00202F8 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C0020524 (ExpressSaveTphStEntries.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  if ( !*(_QWORD *)(a1 + 1568) )
    *(_QWORD *)(a1 + 1568) = ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * a2, 0x42696350u);
}
