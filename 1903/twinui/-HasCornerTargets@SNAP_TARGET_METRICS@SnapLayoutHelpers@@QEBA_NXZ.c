/*
 * XREFs of ?HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x1803C01BC
 * Callers:
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x1803BFB90 (-ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_ME.c)
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets(SnapLayoutHelpers::SNAP_TARGET_METRICS *this)
{
  bool result; // al

  result = 0;
  if ( this->cornerTargetMetrics.cxMouseTarget
    && this->cornerTargetMetrics.cyMouseTarget
    && this->cornerTargetMetrics.cxTouchTargetRatio != 0.0 )
  {
    return this->cornerTargetMetrics.cyTouchTargetRatio != 0.0;
  }
  return result;
}
