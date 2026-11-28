/*
 * XREFs of ?IsVerticalEdge@SnapLayoutHelpers@@YA_NW4Edge@1@@Z @ 0x1803C0850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::IsVerticalEdge(SnapLayoutHelpers::Edge edge)
{
  return (unsigned int)(edge - 2) <= 1;
}
