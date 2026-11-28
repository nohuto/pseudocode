/*
 * XREFs of NtfsAllocateClusters @ 0x1C00BBF40
 * Callers:
 *     NtfsReallocateRange @ 0x1C00B5E0C (NtfsReallocateRange.c)
 *     NtfsAllocateAttribute @ 0x1C00B80DC (NtfsAllocateAttribute.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C00BC01C (NtfsAllocateClustersPriv.c)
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
