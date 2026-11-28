/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C0120DA4
 * Callers:
 *     InetStartInspectionModule @ 0x1C0120E48 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C020BD08 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C020BD10 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C020BD34 = 0;
  dword_1C020BD18 = result;
  dword_1C020BD1C = 80;
  dword_1C020BD20 = 132;
  dword_1C020BD24 = 224;
  dword_1C020BD28 = 624;
  dword_1C020BD2C = 8;
  dword_1C020BD30 = 360;
  dword_1C020BD38 = 1;
  dword_1C020BD3C = 2;
  return result;
}
