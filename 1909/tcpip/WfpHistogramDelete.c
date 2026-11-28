/*
 * XREFs of WfpHistogramDelete @ 0x1C01765A8
 * Callers:
 *     InetStartInspectionModule @ 0x1C00A4048 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C0152410 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C015448C (WfpAddRemovePerProcessorContexts.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpHistogramDelete(_QWORD *a1)
{
  void *v1; // rax
  void *v3; // [rsp+30h] [rbp+8h] BYREF
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  v1 = (void *)a1[2];
  a1[2] = 0LL;
  v4 = v1;
  WfpPoolFree(&v4);
  return WfpPoolFree(&v3);
}
