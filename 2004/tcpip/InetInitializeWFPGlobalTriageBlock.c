/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C0120294
 * Callers:
 *     InetStartInspectionModule @ 0x1C0120338 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C0209C88 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C0209C90 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C0209CB4 = 0;
  dword_1C0209C98 = result;
  dword_1C0209C9C = 80;
  dword_1C0209CA0 = 132;
  dword_1C0209CA4 = 224;
  dword_1C0209CA8 = 624;
  dword_1C0209CAC = 8;
  dword_1C0209CB0 = 360;
  dword_1C0209CB8 = 1;
  dword_1C0209CBC = 2;
  return result;
}
