/*
 * XREFs of ?GetViewFlags@CPickerController@@UEAAJPEAW4BROWSER_VIEW_FLAGS@@@Z @ 0x180092850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetViewFlags(CPickerController *this, BROWSER_VIEW_FLAGS *pbvfFlags)
{
  *pbvfFlags = BVF_PREVENTWINDOWACTIVATION;
  return 0LL;
}
