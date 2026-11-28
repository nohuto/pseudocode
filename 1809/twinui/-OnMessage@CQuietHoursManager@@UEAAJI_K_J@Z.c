/*
 * XREFs of ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180055320
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x1800564E8 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ @ 0x180056544 (-_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180087D10 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x180087D70 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x180087DB8 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x180087F98 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 */

__int64 __fastcall CQuietHoursManager::OnMessage(RTL_SRWLOCK *this, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  bool EffectiveUserPresence; // al
  CQuietHoursManager *v9; // rcx

  if ( a2 == 26 )
  {
    if ( !a3 && a4 && !_wcsicmp((const wchar_t *)a4, L"Policy") )
    {
      AcquireSRWLockExclusive(this + 15);
      CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-14], 1);
      goto LABEL_14;
    }
  }
  else if ( BYTE5(this[7].Ptr) == 1 )
  {
    if ( a2 != 536 )
    {
      if ( a2 != 30 )
        return 0LL;
      AcquireSRWLockExclusive(this + 15);
      if ( LOWORD(this[10].Ptr) != WORD1(this[10].Ptr) )
      {
        CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)&this[-14]);
        CQuietHoursManager::_UpdateTimers(&this[-14], 4LL);
        CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)&this[-14]);
      }
      goto LABEL_14;
    }
    if ( a3 == 32787 && a4 )
    {
      AcquireSRWLockExclusive(this + 15);
      v6 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v6 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( v6 )
      {
        v7 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1;
        if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1 )
          v7 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_USER_PRESENCE.Data4;
        if ( v7 )
          goto LABEL_14;
        HIBYTE(this[7].Ptr) = *(_BYTE *)(a4 + 20) == 0;
      }
      else
      {
        LOBYTE(this[8].Ptr) = *(_BYTE *)(a4 + 20) != 0;
      }
      EffectiveUserPresence = CQuietHoursManager::_GetEffectiveUserPresence((CQuietHoursManager *)&this[-14]);
      CQuietHoursManager::_HandleUserPresenceChange(v9, EffectiveUserPresence);
LABEL_14:
      ReleaseSRWLockExclusive(this + 15);
    }
  }
  return 0LL;
}
