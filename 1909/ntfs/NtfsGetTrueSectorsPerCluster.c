/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x1C002B7CC
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C0160468 (NtfsIsBootSectorNtfs.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C02562D4 (NtfsPerformVerifyOperation.c)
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
