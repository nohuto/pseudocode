/*
 * XREFs of ?OnForegroundLost@BadgeWindowController@@UEAAXXZ @ 0x1801E1750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindowController::OnForegroundLost(BadgeWindowController *this)
{
  BadgeWindowController::ReevaluateTargetView((BadgeWindowController *)((char *)this - 8));
}
