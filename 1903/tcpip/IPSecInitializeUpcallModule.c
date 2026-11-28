/*
 * XREFs of IPSecInitializeUpcallModule @ 0x1C0239774
 * Callers:
 *     IPSecInitAllModules @ 0x1C02391C4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00A9670 (WfpCreateLookasideListSimple.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeUpcallModule(_DWORD *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rbx

  memset(&changeHandle, 0, 0x100uLL);
  v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(IPSecBfeStateChangeCallback, 0LL, &changeHandle);
  if ( v2 < 0 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v3, (int)"FwpmBfeStateSubscribeChangesWithoutDevice0", v2);
  }
  else
  {
    WfpCreateLookasideListSimple(&stru_1C020B240, 0x40uLL, 0x74667049u);
    KeInitializeSpinLock(&qword_1C020B2C8);
    byte_1C020B2D0 = 1;
    v4 = 0LL;
    *a1 = 1;
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecInitializeUpcallModule");
  return v4;
}
