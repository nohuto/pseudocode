/*
 * XREFs of NtfsAllocateClusters @ 0x1C010E8E4
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C0108C58 (NtfsAllocateAttribute.c)
 *     NtfsReallocateRange @ 0x1C010CB08 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C010EA00 (NtfsAllocateClustersPriv.c)
 */

__int64 __fastcall NtfsAllocateClusters(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        __int64 a11)
{
  return NtfsAllocateClustersPriv(a1, a2, a3, a5, a6, a7, a8, a9, a10, a11);
}
