/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C01193B8
 * Callers:
 *     InetStartInspectionModule @ 0x1C0119454 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C01ECCC8 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C01ECCD0 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C01ECCF4 = 0;
  dword_1C01ECCD8 = result;
  dword_1C01ECCDC = 80;
  dword_1C01ECCE0 = 132;
  dword_1C01ECCE4 = 224;
  dword_1C01ECCE8 = 624;
  dword_1C01ECCEC = 8;
  dword_1C01ECCF0 = 360;
  dword_1C01ECCF8 = 1;
  dword_1C01ECCFC = 2;
  return result;
}
