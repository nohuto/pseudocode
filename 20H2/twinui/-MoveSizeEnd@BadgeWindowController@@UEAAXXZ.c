/*
 * XREFs of ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ @ 0x1801E3AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindowController::MoveSizeEnd(BadgeWindowController *this)
{
  *((_BYTE *)this + 48) = 0;
  BadgeWindowController::ReevaluateTargetView(this);
}
