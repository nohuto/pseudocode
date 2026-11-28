/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x1C000E098
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C000CE8C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C000DD18 (NtfsAllocateCompressionBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C000DE18 (NtfsCreateMdlAndBuffer.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0017FB0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C001CBB0 (NtfsNonCachedIo.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C001EA20 (NtfsPrepareSimpleBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsPurgeKernelEA @ 0x1C015DC98 (NtfsPurgeKernelEA.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsFreeReservedBuffer @ 0x1C000E148 (NtfsFreeReservedBuffer.c)
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax

  if ( a2 )
  {
    if ( a2 != qword_1C0095610 && a2 != qword_1C0095628 && a2 != qword_1C0095640 && a2 != qword_1C0095658 )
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
    if ( !(unsigned __int8)NtfsFreeReservedBuffer(a1) )
      ExFreePoolWithTag(a3, 0);
  }
}
