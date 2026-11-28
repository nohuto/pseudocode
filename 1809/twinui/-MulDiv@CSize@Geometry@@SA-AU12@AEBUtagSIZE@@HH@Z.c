/*
 * XREFs of ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18017CF5C
 * Callers:
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x18017D504 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801E4E80 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x180256820 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

int *__fastcall Geometry::CSize::MulDiv(int *a1, int *a2, int a3, int a4)
{
  int v8; // ebx
  int *result; // rax

  v8 = MulDiv(a2[1], a3, a4);
  *a1 = MulDiv(*a2, a3, a4);
  result = a1;
  a1[1] = v8;
  return result;
}
