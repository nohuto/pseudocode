/*
 * XREFs of ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18003C420
 * Callers:
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x18003C3D0 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18006ACC0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z @ 0x180360540 (-SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x1803605C0 (-SetEntryTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UEAAJG@Z @ 0x180360640 (-SetExitTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z @ 0x1803606C0 (-SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x180360730 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 * Callees:
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18003C4C8 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x18003C6A8 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ @ 0x18003C73C (-_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x1803608FC (-_CancelTimers@CQuietHoursManager@@AEAAXXZ.c)
 */

void __fastcall CQuietHoursManager::_RefreshInternal(CQuietHoursManager *this, bool fFromRegistry)
{
  if ( fFromRegistry )
    CQuietHoursManager::_ReadRegistryValues(this);
  if ( !this->_fQuietHoursEnabled
    || (CQuietHoursManager::_UpdateQuietHoursWindow(this),
        this->_usMinutesAfterMidnightQuietHoursBegins == this->_usMinutesAfterMidnightQuietHoursEnds) )
  {
    CQuietHoursManager::_CancelTimers(this);
  }
  else
  {
    CQuietHoursManager::_UpdateTimers(this, QuietHoursTimerUpdateAll);
  }
  CQuietHoursManager::_EvaluatePolicy(this);
}
