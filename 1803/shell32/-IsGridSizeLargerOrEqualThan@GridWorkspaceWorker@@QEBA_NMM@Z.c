/*
 * XREFs of ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z @ 0x1804DB3E4
 * Callers:
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804DFB28 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 * Callees:
 *     <none>
 */

bool __fastcall GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(GridWorkspaceWorker *this, float a2, float a3)
{
  return (float)*((int *)this + 4) >= a2 && (float)*((int *)this + 5) >= a3;
}
