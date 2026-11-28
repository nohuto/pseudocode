/*
 * XREFs of NtfsAllocateClusters @ 0x1C010E918
 * Callers:
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsAllocateAttribute @ 0x1C00B5A78 (NtfsAllocateAttribute.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 */

__int64 __fastcall NtfsAllocateClusters(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        LONGLONG SectorCount,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        __int64 a11)
{
  return NtfsAllocateClustersPriv(a1, a2, a3, a5, SectorCount, a7, a8, a9, a10, a11);
}
