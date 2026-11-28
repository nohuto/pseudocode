/*
 * XREFs of ?OnForegroundLost@BadgeWindowController@@UEAAXXZ @ 0x18018DBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindowController::OnForegroundLost(BadgeWindowController *this)
{
  BadgeWindowController::ReevaluateTargetView((BadgeWindowController *)((char *)this - 8));
}
