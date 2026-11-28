/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x1C0239DAC
 * Callers:
 *     IPSecInitAllModules @ 0x1C02391C4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C00AAD14 (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_1C020B140);
  v2 = 0LL;
  IoWorkItem = IoAllocateWorkItem(gIPSec);
  if ( IoWorkItem )
  {
    dword_1C020B158 = 0;
    dword_1C020B15C = 0;
    qword_1C020B150 = (__int64)&qword_1C020B148;
    qword_1C020B148 = (__int64)&qword_1C020B148;
    *a1 = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v3, (int)"IoAllocateWorkItem", -1073741801);
  }
  if ( v2 )
  {
    if ( IoWorkItem )
    {
      IoFreeWorkItem(IoWorkItem);
      IoWorkItem = 0LL;
    }
    WfpReportErrorIPSec(v2, "IPSecInitializeWorkItemManagementModule");
  }
  return v2;
}
