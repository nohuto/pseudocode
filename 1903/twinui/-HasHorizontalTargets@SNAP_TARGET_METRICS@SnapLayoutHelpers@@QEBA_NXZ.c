/*
 * XREFs of ?HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x1803C01EC
 * Callers:
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x1803BFB90 (-ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_ME.c)
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets(
        SnapLayoutHelpers::SNAP_TARGET_METRICS *this)
{
  bool result; // al

  result = 0;
  if ( this->horizontalTargetMetrics.mouseTargetSize )
    return this->horizontalTargetMetrics.touchTargetSize != 0.0;
  return result;
}
