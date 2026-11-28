/*
 * XREFs of ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1802DCD08
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18003E780 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x1802DC2A0 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z @ 0x1802DC410 (-SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x1802DC480 (-SetEntryTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UEAAJG@Z @ 0x1802DC4F0 (-SetExitTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z @ 0x1802DC560 (-SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1802DC5B0 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 * Callees:
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x1802DC844 (-_CancelTimers@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ @ 0x1802DCB44 (-_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x1802DCD5C (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x1802DCE84 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 */

void __fastcall CQuietHoursManager::_RefreshInternal(CQuietHoursManager *this, char a2)
{
  PTP_TIMER *v3; // rcx

  if ( a2 )
    CQuietHoursManager::_ReadRegistryValues(this);
  v3 = (PTP_TIMER *)this;
  if ( *((_BYTE *)this + 173)
    && (CQuietHoursManager::_UpdateQuietHoursWindow(this),
        v3 = (PTP_TIMER *)this,
        *((_WORD *)this + 96) != *((_WORD *)this + 97)) )
  {
    CQuietHoursManager::_UpdateTimers(this, 4LL);
  }
  else
  {
    CQuietHoursManager::_CancelTimers(v3);
  }
  CQuietHoursManager::_EvaluatePolicy(this);
}
