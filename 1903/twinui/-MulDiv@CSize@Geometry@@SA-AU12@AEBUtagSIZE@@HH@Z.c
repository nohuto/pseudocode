/*
 * XREFs of ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18019D698
 * Callers:
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019E02C (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801FD620 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     GetScaledSizeForLogo @ 0x1802A776C (GetScaledSizeForLogo.c)
 * Callees:
 *     <none>
 */

Geometry::CSize *__fastcall Geometry::CSize::MulDiv(
        Geometry::CSize *result,
        const tagSIZE *size,
        int nNumerator,
        int nDenominator)
{
  int v8; // ebx
  Geometry::CSize *v9; // rax

  v8 = MulDiv(size->cy, nNumerator, nDenominator);
  result->cx = MulDiv(size->cx, nNumerator, nDenominator);
  v9 = result;
  result->cy = v8;
  return v9;
}
