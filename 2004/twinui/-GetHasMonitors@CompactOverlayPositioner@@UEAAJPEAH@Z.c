/*
 * XREFs of ?GetHasMonitors@CompactOverlayPositioner@@UEAAJPEAH@Z @ 0x1801792E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompactOverlayPositioner::GetHasMonitors(CompactOverlayPositioner *this, int *a2)
{
  *a2 = *((_BYTE *)this + 96) == 0;
  return 0LL;
}
