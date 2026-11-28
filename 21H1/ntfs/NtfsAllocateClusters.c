/*
 * XREFs of NtfsAllocateClusters @ 0x1C013DC78
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C0137FEC (NtfsAllocateAttribute.c)
 *     NtfsReallocateRange @ 0x1C013BE9C (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C013DD94 (NtfsAllocateClustersPriv.c)
 */

__int64 __fastcall NtfsAllocateClusters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        __int64 a11)
{
  return NtfsAllocateClustersPriv(a1, a5, a6, a7, a8, a9, a10, a11);
}
