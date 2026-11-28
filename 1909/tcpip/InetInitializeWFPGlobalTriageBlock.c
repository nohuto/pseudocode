/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C00A2CFC
 * Callers:
 *     InetStartInspectionModule @ 0x1C00A4048 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C020B348 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C020B350 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C020B374 = 0;
  dword_1C020B358 = result;
  dword_1C020B35C = 80;
  dword_1C020B360 = 132;
  dword_1C020B364 = 224;
  dword_1C020B368 = 624;
  dword_1C020B36C = 8;
  dword_1C020B370 = 360;
  dword_1C020B378 = 1;
  dword_1C020B37C = 2;
  return result;
}
