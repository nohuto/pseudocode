/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x1C002E688
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C0188324 (NtfsIsBootSectorNtfs.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C0281EA0 (NtfsPerformVerifyOperation.c)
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
