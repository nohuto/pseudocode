/*
 * XREFs of ?put_PreferredPlacement@CLauncherUIOptions@@UEAAJW4Placement@Popups@UI@Windows@@@Z @ 0x1800917D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_PreferredPlacement(
        CLauncherUIOptions *this,
        Windows::UI::Popups::Placement value)
{
  this->m_preferredPlacement = value;
  return 0LL;
}
