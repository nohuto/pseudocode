/*
 * XREFs of IPSecInitializeUpcallModule @ 0x1C0235774
 * Callers:
 *     IPSecInitAllModules @ 0x1C02351C4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00BA324 (WfpCreateLookasideListSimple.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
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
    WfpCreateLookasideListSimple(&stru_1C02074C0, 0x40uLL, 0x74667049u);
    KeInitializeSpinLock(&qword_1C0207548);
    byte_1C0207550 = 1;
    v4 = 0LL;
    *a1 = 1;
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecInitializeUpcallModule");
  return v4;
}
