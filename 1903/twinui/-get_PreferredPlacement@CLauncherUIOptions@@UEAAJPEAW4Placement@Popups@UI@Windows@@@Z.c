/*
 * XREFs of ?get_PreferredPlacement@CLauncherUIOptions@@UEAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x180091710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::get_PreferredPlacement(
        CLauncherUIOptions *this,
        Windows::UI::Popups::Placement *value)
{
  *value = this->m_preferredPlacement;
  return 0LL;
}
