/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x1C000460C
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001710 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0003290 (NtfsAllocateCompressionBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0003398 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0004554 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsNonCachedIo @ 0x1C000FEB0 (NtfsNonCachedIo.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0011AC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001E340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsPurgeKernelEA @ 0x1C00E9684 (NtfsPurgeKernelEA.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsFreeReservedBuffer @ 0x1C00046BC (NtfsFreeReservedBuffer.c)
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax

  if ( a2 )
  {
    if ( a2 != qword_1C008F510 && a2 != qword_1C008F528 && a2 != qword_1C008F540 && a2 != qword_1C008F558 )
    {
      v6 = *(_QWORD *)(a1 + 5488);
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
