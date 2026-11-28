/*
 * XREFs of IPSecInitializeUpcallModule @ 0x1C022C230
 * Callers:
 *     IPSecInitAllModules @ 0x1C0218FD0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1C0143500 (WfpCreateLookasideListSimple.c)
 */

__int64 __fastcall IPSecInitializeUpcallModule(_DWORD *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rbx

  memset(&changeHandle, 0, 0x100uLL);
  v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(IPSecBfeStateChangeCallback, 0LL, &changeHandle);
  if ( v2 >= 0 )
  {
    WfpCreateLookasideListSimple(&stru_1C01EDA80, 0x40uLL, 0x74667049u);
    KeInitializeSpinLock(&qword_1C01EDB08);
    byte_1C01EDB10 = 1;
    v4 = 0LL;
    *a1 = 1;
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(v3, (int)"FwpmBfeStateSubscribeChangesWithoutDevice0", v2);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecInitializeUpcallModule");
  return v4;
}
