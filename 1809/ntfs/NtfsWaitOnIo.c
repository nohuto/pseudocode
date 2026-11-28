/*
 * XREFs of NtfsWaitOnIo @ 0x1C002DD78
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 *     NtfsVolumeDasdIo @ 0x1C00296E4 (NtfsVolumeDasdIo.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0043FE4 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsReadBootSector @ 0x1C01613F8 (NtfsReadBootSector.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C01D37B4 (NtfsWriteBootSector.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitOnIo(__int64 a1)
{
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 168) + 8LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
}
