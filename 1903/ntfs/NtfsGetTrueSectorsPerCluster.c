/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x1C002BC5C
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C015EFB8 (NtfsIsBootSectorNtfs.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C0256914 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTrueSectorsPerCluster(unsigned __int8 a1)
{
  if ( a1 > 0x80u )
    return (unsigned int)(1 << -a1);
  else
    return a1;
}
