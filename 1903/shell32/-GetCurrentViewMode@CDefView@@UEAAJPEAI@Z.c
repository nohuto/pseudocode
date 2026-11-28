/*
 * XREFs of ?GetCurrentViewMode@CDefView@@UEAAJPEAI@Z @ 0x1801C5360
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800C5420 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::GetCurrentViewMode(struct IViewSettings **this, unsigned int *a2)
{
  *a2 = IViewSettings_GetViewMode(this[162]);
  return 0LL;
}
