/*
 * XREFs of ?HasComplementaryHorizontalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803C00F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::HasComplementaryHorizontalEdge(
        int sourceRegion,
        SnapRegion targetRegion,
        SnapLayoutHelpers::Edge *pTargetEdge)
{
  SnapLayoutHelpers::Edge v3; // r9d

  if ( pTargetEdge )
    *pTargetEdge = None;
  v3 = None;
  if ( sourceRegion != targetRegion && sourceRegion > 0 )
  {
    if ( sourceRegion <= 3 )
    {
      v3 = (unsigned int)(targetRegion - 5) <= 2;
    }
    else if ( (unsigned int)(sourceRegion - 5) <= 2 )
    {
      v3 = UseSetErrorInfo;
      if ( (unsigned int)(targetRegion - 1) > 2 )
        v3 = None;
    }
  }
  if ( pTargetEdge )
    *pTargetEdge = v3;
  return v3 != None;
}
