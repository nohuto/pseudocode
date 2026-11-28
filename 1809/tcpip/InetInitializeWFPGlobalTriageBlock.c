/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C00B4ECC
 * Callers:
 *     InetStartInspectionModule @ 0x1C00B6CB8 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C0207598 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C02075A0 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C02075C4 = 0;
  dword_1C02075A8 = result;
  dword_1C02075AC = 80;
  dword_1C02075B0 = 132;
  dword_1C02075B4 = 224;
  dword_1C02075B8 = 624;
  dword_1C02075BC = 8;
  dword_1C02075C0 = 360;
  dword_1C02075C8 = 1;
  dword_1C02075CC = 2;
  return result;
}
