/*
 * XREFs of ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z @ 0x180080184
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180080220 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z @ 0x1801886FC (-IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z.c)
 */

__int64 __fastcall IsGameManager::CheckGameConfigStoreForIsGameFromAppId(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        bool *pfIsGame,
        bool *pfIsRestricted,
        _GUID *pGameId,
        unsigned int *pdwRevision)
{
  int IsEnabledInGameConfigStore; // ebx
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT v12; // eax
  unsigned int v13; // eax
  unsigned int dwRevision[4]; // [rsp+30h] [rbp-40h] BYREF
  _GUID v15; // [rsp+40h] [rbp-30h] BYREF
  _GUID gameId; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  dwRevision[0] = 0;
  *pfIsGame = 0;
  *pfIsRestricted = 0;
  gameId = ExecutionModel::GameId::Invalid;
  *pGameId = ExecutionModel::GameId::Invalid;
  *pdwRevision = 0;
  IsEnabledInGameConfigStore = this->_spGameConfigStore._Myptr->GetGameIdByAUMID(
                                 this->_spGameConfigStore._Myptr,
                                 pwszAppId,
                                 &gameId);
  if ( IsEnabledInGameConfigStore >= 0 )
  {
    v15 = gameId;
    IsEnabledInGameConfigStore = IsGameManager::IsEnabledInGameConfigStore(
                                   this,
                                   &v15,
                                   pfIsGame,
                                   pfIsRestricted,
                                   dwRevision);
    if ( IsEnabledInGameConfigStore >= 0 )
    {
      if ( !dwRevision[0] )
      {
        Myptr = this->_spGameConfigStore._Myptr;
        dwRevision[0] = 1;
        v15 = gameId;
        v12 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, _QWORD, unsigned int *, int))Myptr->SetGameProperty)(
                Myptr,
                &v15,
                0LL,
                dwRevision,
                4);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x483u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v12);
      }
      v13 = dwRevision[0];
      *pGameId = gameId;
      *pdwRevision = v13;
    }
  }
  return (unsigned int)IsEnabledInGameConfigStore;
}
