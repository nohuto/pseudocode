/*
 * XREFs of FsLibInitializeDAX @ 0x1C02967FC
 * Callers:
 *     DriverEntry @ 0x1C0294A44 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void FsLibInitializeDAX()
{
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&FsLibExtentArrayLookasideList,
    0LL,
    0LL,
    0x200u,
    0x1000uLL,
    0x6C454446u,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&FsLibExtentsDescriptorLookasideList,
    0LL,
    0LL,
    0x200u,
    0xFFFD0uLL,
    0x64454446u,
    0);
  ExInitializeNPagedLookasideList(&FsLibDsmBufferLookasideList, 0LL, 0LL, 0x200u, 0x100000uLL, 0x62444446u, 0);
}
