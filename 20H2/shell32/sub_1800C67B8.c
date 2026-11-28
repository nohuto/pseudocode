/*
 * XREFs of sub_1800C67B8 @ 0x1800C67B8
 * Callers:
 *     sub_180026660 @ 0x180026660 (sub_180026660.c)
 *     sub_18002C780 @ 0x18002C780 (sub_18002C780.c)
 *     sub_1801073C0 @ 0x1801073C0 (sub_1801073C0.c)
 *     sub_1801BDD50 @ 0x1801BDD50 (sub_1801BDD50.c)
 *     sub_1801C21F0 @ 0x1801C21F0 (sub_1801C21F0.c)
 *     sub_1801C2470 @ 0x1801C2470 (sub_1801C2470.c)
 *     sub_1802EE784 @ 0x1802EE784 (sub_1802EE784.c)
 *     sub_1802EE8C0 @ 0x1802EE8C0 (sub_1802EE8C0.c)
 *     sub_1802EE99C @ 0x1802EE99C (sub_1802EE99C.c)
 *     sub_1802F01C4 @ 0x1802F01C4 (sub_1802F01C4.c)
 *     sub_1802F2260 @ 0x1802F2260 (sub_1802F2260.c)
 *     sub_1802F23D0 @ 0x1802F23D0 (sub_1802F23D0.c)
 *     sub_1802F2510 @ 0x1802F2510 (sub_1802F2510.c)
 *     sub_1802F2740 @ 0x1802F2740 (sub_1802F2740.c)
 *     ?AddExternalStatistics@SchedulerBase@details@Concurrency@@QEAAXPEAVExternalStatistics@23@@Z @ 0x1802F2760 (-AddExternalStatistics@SchedulerBase@details@Concurrency@@QEAAXPEAVExternalStatistics@23@@Z.c)
 *     sub_1802F2780 @ 0x1802F2780 (sub_1802F2780.c)
 *     sub_18032DCD4 @ 0x18032DCD4 (sub_18032DCD4.c)
 *     sub_180336520 @ 0x180336520 (sub_180336520.c)
 *     sub_1803CC35C @ 0x1803CC35C (sub_1803CC35C.c)
 *     sub_1803CC700 @ 0x1803CC700 (sub_1803CC700.c)
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 *     sub_18047C910 @ 0x18047C910 (sub_18047C910.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1800C67B8(HWND *a1)
{
  HWND v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return DestroyWindow(v1);
  }
  return result;
}
