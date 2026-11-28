/*
 * XREFs of ?GetHasMonitors@CompactOverlayPositioner@@UEAAJPEAH@Z @ 0x18012A930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompactOverlayPositioner::GetHasMonitors(CompactOverlayPositioner *this, int *a2)
{
  *a2 = *((_BYTE *)this + 80) == 0;
  return 0LL;
}
