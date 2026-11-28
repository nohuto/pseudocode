/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C00A162C
 * Callers:
 *     InetStartInspectionModule @ 0x1C00A2978 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C020B308 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C020B310 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C020B334 = 0;
  dword_1C020B318 = result;
  dword_1C020B31C = 80;
  dword_1C020B320 = 132;
  dword_1C020B324 = 224;
  dword_1C020B328 = 624;
  dword_1C020B32C = 8;
  dword_1C020B330 = 360;
  dword_1C020B338 = 1;
  dword_1C020B33C = 2;
  return result;
}
