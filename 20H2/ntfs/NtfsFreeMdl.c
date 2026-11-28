/*
 * XREFs of NtfsFreeMdl @ 0x1C0028A30
 * Callers:
 *     NtfsLockFileRange @ 0x1C0009FA4 (NtfsLockFileRange.c)
 *     NtfsCachedRead @ 0x1C000D29C (NtfsCachedRead.c)
 *     NtfsNonCachedIo @ 0x1C0010770 (NtfsNonCachedIo.c)
 *     NtfsUnlockSystemFilePages @ 0x1C0016E30 (NtfsUnlockSystemFilePages.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C005E474 (NtfsPerformVerifyDiskRead.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeMdl(PMDL MemoryDescriptorList)
{
  CSHORT MdlFlags; // ax
  CSHORT v3; // cx
  struct _MDL *Next; // rbx

  do
  {
    MdlFlags = MemoryDescriptorList->MdlFlags;
    LOBYTE(v3) = MdlFlags;
    if ( (MdlFlags & 1) != 0 && (MdlFlags & 4) == 0 )
    {
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
      v3 = MemoryDescriptorList->MdlFlags;
    }
    if ( (v3 & 2) != 0 )
      MmUnlockPages(MemoryDescriptorList);
    Next = MemoryDescriptorList->Next;
    IoFreeMdl(MemoryDescriptorList);
    MemoryDescriptorList = Next;
  }
  while ( Next );
}
