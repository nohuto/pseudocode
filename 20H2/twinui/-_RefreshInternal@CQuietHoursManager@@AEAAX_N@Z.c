/*
 * XREFs of ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180090EE4
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18003ACA0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x180090E90 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z @ 0x1803315B0 (-SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x180331630 (-SetEntryTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UEAAJG@Z @ 0x1803316B0 (-SetExitTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z @ 0x180331730 (-SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1803317A0 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 * Callees:
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x180090F8C (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x180091170 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ @ 0x180091204 (-_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x18033196C (-_CancelTimers@CQuietHoursManager@@AEAAXXZ.c)
 */

void __fastcall CQuietHoursManager::_RefreshInternal(CQuietHoursManager *this, char a2)
{
  if ( a2 )
    CQuietHoursManager::_ReadRegistryValues(this);
  if ( !*((_BYTE *)this + 173)
    || (CQuietHoursManager::_UpdateQuietHoursWindow(this), *((_WORD *)this + 96) == *((_WORD *)this + 97)) )
  {
    CQuietHoursManager::_CancelTimers(this);
  }
  else
  {
    CQuietHoursManager::_UpdateTimers(this, 4LL);
  }
  CQuietHoursManager::_EvaluatePolicy(this);
}
