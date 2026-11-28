/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x1C00245B8
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C000A580 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C000F530 (NtfsNonCachedIo.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00113A0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C00233AC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0024238 (NtfsAllocateCompressionBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0024338 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsPurgeKernelEA @ 0x1C012DD54 (NtfsPurgeKernelEA.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsFreeReservedBuffer @ 0x1C0024668 (NtfsFreeReservedBuffer.c)
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax

  if ( a2 )
  {
    if ( a2 != qword_1C0096610 && a2 != qword_1C0096628 && a2 != qword_1C0096640 && a2 != qword_1C0096658 )
    {
      v6 = *(_QWORD *)(a1 + 5560);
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
