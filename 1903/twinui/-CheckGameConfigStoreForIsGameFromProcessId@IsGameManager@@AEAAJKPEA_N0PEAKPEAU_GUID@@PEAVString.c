/*
 * XREFs of ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x18007FF84
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180080040 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180188430 (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z @ 0x1801886FC (-IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z.c)
 */

__int64 __fastcall IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
        IsGameManager *this,
        unsigned int dwProcessId,
        bool *pfIsGame,
        bool *pfIsRestricted,
        unsigned int *pdwRevision,
        _GUID *pGameId,
        Windows::Internal::String *pwsPresenceId)
{
  int IsEnabledInGameConfigStore; // ebx
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT v14; // eax
  HRESULT StringFromGameConfigStore; // eax
  unsigned int v16; // eax
  unsigned int dwRevision[4]; // [rsp+30h] [rbp-48h] BYREF
  _GUID v18; // [rsp+40h] [rbp-38h] BYREF
  _GUID gameId; // [rsp+50h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+40h]

  *pfIsGame = 0;
  *pfIsRestricted = 0;
  gameId = ExecutionModel::GameId::Invalid;
  dwRevision[0] = 0;
  *pGameId = ExecutionModel::GameId::Invalid;
  *pdwRevision = 0;
  if ( pwsPresenceId->_hstring )
  {
    WindowsDeleteString(pwsPresenceId->_hstring);
    pwsPresenceId->_hstring = 0LL;
  }
  IsEnabledInGameConfigStore = this->_spGameConfigStore._Myptr->GetGameIdByPID(
                                 this->_spGameConfigStore._Myptr,
                                 dwProcessId,
                                 &gameId);
  if ( IsEnabledInGameConfigStore >= 0 )
  {
    v18 = gameId;
    IsEnabledInGameConfigStore = IsGameManager::IsEnabledInGameConfigStore(
                                   this,
                                   &v18,
                                   pfIsGame,
                                   pfIsRestricted,
                                   dwRevision);
    if ( IsEnabledInGameConfigStore >= 0 )
    {
      if ( !dwRevision[0] )
      {
        Myptr = this->_spGameConfigStore._Myptr;
        dwRevision[0] = 1;
        v18 = gameId;
        v14 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, _QWORD, unsigned int *, int))Myptr->SetGameProperty)(
                Myptr,
                &v18,
                0LL,
                dwRevision,
                4);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x43Au,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v14);
      }
      v18 = gameId;
      StringFromGameConfigStore = IsGameManager::GetStringFromGameConfigStore(
                                    this,
                                    &v18,
                                    GameDvr_TitleId,
                                    pwsPresenceId);
      if ( StringFromGameConfigStore < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x43Fu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          StringFromGameConfigStore);
      v16 = dwRevision[0];
      *pGameId = gameId;
      *pdwRevision = v16;
    }
  }
  return (unsigned int)IsEnabledInGameConfigStore;
}
