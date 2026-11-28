/*
 * XREFs of NtfsAllocateClusters @ 0x1C00EFBE8
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C00C0C54 (NtfsAllocateAttribute.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsReallocateRange @ 0x1C0108074 (NtfsReallocateRange.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 */

unsigned __int8 __fastcall NtfsAllocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONGLONG a4,
        char a5,
        LONGLONG a6,
        LONGLONG *a7,
        char a8,
        char a9,
        char a10,
        LONGLONG *a11)
{
  return NtfsAllocateClustersPriv(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}
