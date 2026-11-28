/*
 * XREFs of ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803C0150
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800A06A0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::HasComplementaryVerticalEdge(
        int sourceRegion,
        SnapRegion targetRegion,
        SnapLayoutHelpers::Edge *pTargetEdge)
{
  SnapLayoutHelpers::Edge v4; // r9d
  bool v5; // dl

  if ( pTargetEdge )
    *pTargetEdge = None;
  v4 = None;
  if ( sourceRegion != targetRegion )
  {
    v5 = 1;
    if ( sourceRegion == 1 )
    {
LABEL_9:
      if ( (unsigned int)(targetRegion - 3) <= 2 )
        v4 = ForceExceptions;
      goto LABEL_11;
    }
    if ( sourceRegion <= 2 )
      goto LABEL_11;
    if ( sourceRegion > 5 )
    {
      if ( sourceRegion <= 6 || sourceRegion > 8 )
        goto LABEL_11;
      goto LABEL_9;
    }
    if ( targetRegion != SuppressExceptions )
      v5 = (unsigned int)(targetRegion - 7) <= 1;
    v4 = v5 ? ForceExceptions|SuppressExceptions : None;
  }
LABEL_11:
  if ( pTargetEdge )
    *pTargetEdge = v4;
  return v4 != None;
}
