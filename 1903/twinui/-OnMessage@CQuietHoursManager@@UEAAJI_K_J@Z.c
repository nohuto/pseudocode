/*
 * XREFs of ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18006ACC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18003C420 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18003C480 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18003C4C8 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x18003C6A8 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ @ 0x180068A28 (-_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180068A44 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CQuietHoursManager::OnMessage(
        CQuietHoursManager *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 lParam)
{
  __int64 v6; // rax
  __int64 v7; // rax
  char EffectiveUserPresence; // al
  CQuietHoursManager *v10; // rcx

  if ( msg == 26 )
  {
    if ( !wParam && lParam && !_wcsicmp((const wchar_t *)lParam, c_Policy) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
      CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)((char *)this - 112), 1);
      goto LABEL_12;
    }
  }
  else if ( *((_BYTE *)&this->Microsoft::WRL::Details::ImplementsBase + 4) == 1 )
  {
    if ( msg != 536 )
    {
      if ( msg != 30 )
        return 0LL;
      AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
      if ( LOWORD(this->_rgPublish._parrayT) != WORD1(this->_rgPublish._parrayT) )
      {
        CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)((char *)this - 112));
        CQuietHoursManager::_UpdateTimers((CQuietHoursManager *)((char *)this - 112), QuietHoursTimerUpdateAll);
        CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)((char *)this - 112));
      }
      goto LABEL_12;
    }
    if ( wParam == 32787 && lParam )
    {
      AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
      v6 = *(_QWORD *)lParam - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)lParam == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v6 = *(_QWORD *)(lParam + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( v6 )
      {
        v7 = *(_QWORD *)lParam - *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1;
        if ( *(_QWORD *)lParam == *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1 )
          v7 = *(_QWORD *)(lParam + 8) - *(_QWORD *)GUID_SESSION_USER_PRESENCE.Data4;
        if ( v7 )
          goto LABEL_12;
        *((_BYTE *)&this->Microsoft::WRL::Details::ImplementsBase + 6) = *(_BYTE *)(lParam + 20) == 0;
      }
      else
      {
        LOBYTE(this->_rgPublish._parray) = *(_BYTE *)(lParam + 20) != 0;
      }
      EffectiveUserPresence = CQuietHoursManager::_GetEffectiveUserPresence((CQuietHoursManager *)((char *)this - 112));
      CQuietHoursManager::_HandleUserPresenceChange(v10, EffectiveUserPresence);
LABEL_12:
      ReleaseSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
    }
  }
  return 0LL;
}
