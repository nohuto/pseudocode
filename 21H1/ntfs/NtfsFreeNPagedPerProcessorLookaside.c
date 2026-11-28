/*
 * XREFs of NtfsFreeNPagedPerProcessorLookaside @ 0x1C000A53C
 * Callers:
 *     NtfsFreeIoContext @ 0x1C000A4D8 (NtfsFreeIoContext.c)
 *     NtfsNonCachedIo @ 0x1C000F530 (NtfsNonCachedIo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsFreeNPagedPerProcessorLookaside(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax

  v2 = *(_DWORD *)(a2 - 8);
  if ( v2 >= NtfsNumberProcessors )
    v2 %= (unsigned int)NtfsNumberProcessors;
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + ((unsigned __int64)v2 << 7)), (PVOID)(a2 - 8));
}
