/*
 * XREFs of ?OnForegroundLost@BadgeWindowController@@UEAAXXZ @ 0x180200780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindowController::OnForegroundLost(BadgeWindowController *this)
{
  BadgeWindowController::ReevaluateTargetView((BadgeWindowController *)((char *)this - 8));
}
