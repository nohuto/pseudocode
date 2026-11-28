/*
 * XREFs of IPSecCreateItomIfdb @ 0x1C02438CC
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C024D918 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     WfpCreateFastRWLock @ 0x1C014C9E8 (WfpCreateFastRWLock.c)
 */

__int64 IPSecCreateItomIfdb()
{
  __int64 FastRWLock; // rax
  __int64 v2; // rbx

  if ( gItomIfdbInitialized )
    return 0LL;
  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock);
  v2 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateItomIfdb");
  }
  else
  {
    gIPSecIfdbEpoch = 1;
    qword_1C0202E98 = (__int64)&gIPSecItomIfDb;
    gIPSecItomIfDb = (__int64)&gIPSecItomIfDb;
    gItomIfdbInitialized = 1;
  }
  return v2;
}
