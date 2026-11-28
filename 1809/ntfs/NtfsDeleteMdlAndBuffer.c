/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x1C0004E40
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00011B0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0004D88 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C00052CC (NtfsAllocateCompressionBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00053D4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0043FE4 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPurgeKernelEA @ 0x1C011D24C (NtfsPurgeKernelEA.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsFreeReservedBuffer @ 0x1C0004EF0 (NtfsFreeReservedBuffer.c)
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax

  if ( a2 )
  {
    if ( a2 != qword_1C0090618 && a2 != qword_1C0090630 && a2 != qword_1C0090648 && a2 != qword_1C0090660 )
    {
      v6 = *(_QWORD *)(a1 + 5472);
      if ( a2 != *(_QWORD *)(v6 + 136) || v6 == -128 )
      {
        if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
          MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
        IoFreeMdl((PMDL)a2);
      }
    }
  }
  if ( a3 )
  {
    if ( !(unsigned __int8)NtfsFreeReservedBuffer(a1, a3) )
      ExFreePoolWithTag(a3, 0);
  }
}
