/*
 * XREFs of ?OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x18037C390
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x18037C8A4 (-_Close@SettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall SettingsController::OnDismissCommand(SettingsController *this, struct IPopupWindow *a2)
{
  SettingsController::_Close(this);
  return 0LL;
}
