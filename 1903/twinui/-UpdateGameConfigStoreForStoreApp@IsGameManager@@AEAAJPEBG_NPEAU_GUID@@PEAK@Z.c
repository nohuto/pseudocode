/*
 * XREFs of ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x180189AC0
 * Callers:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180080B14 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z @ 0x180188D88 (-IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z.c)
 */

__int64 __fastcall IsGameManager::UpdateGameConfigStoreForStoreApp(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        bool fDvrOptOut,
        _GUID *pGameId,
        unsigned int *pdwRevision)
{
  unsigned int v9; // edx
  HRESULT v10; // ebx
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  HRESULT v13; // eax
  ExecutionModel::IGameConfigStore *v14; // rcx
  ExecutionModel::IGameConfigStore_vtbl *v15; // rax
  ExecutionModel::IGameConfigStore *v16; // rcx
  HRESULT v17; // eax
  unsigned int v18; // eax
  unsigned int dwRevision; // [rsp+30h] [rbp-51h] BYREF
  unsigned int dwSize[3]; // [rsp+34h] [rbp-4Dh] BYREF
  _GUID v21; // [rsp+40h] [rbp-41h] BYREF
  ExecutionModel::GameConfig gameConfig; // [rsp+50h] [rbp-31h] BYREF
  _GUID gameId; // [rsp+80h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+57h]

  memset_0(&gameConfig, 0, sizeof(gameConfig));
  dwRevision = 2;
  gameId = ExecutionModel::GameId::Invalid;
  if ( !pwszAppId )
  {
    v9 = 1937;
LABEL_3:
    v10 = -2147467261;
LABEL_4:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v10);
    return (unsigned int)v10;
  }
  if ( !pGameId )
  {
    v9 = 1938;
    goto LABEL_3;
  }
  gameConfig.Revision = 2;
  *(_DWORD *)gameConfig.Type = 2;
  gameConfig.Flags.Raw = gameConfig.Flags.Raw & 0xFFFFFDF1 | (4 * fDvrOptOut) | 0x11;
  *pGameId = ExecutionModel::GameId::Invalid;
  Myptr = this->_spGameConfigStore._Myptr;
  gameConfig.IdentifierOffset = (unsigned __int64)pwszAppId;
  v13 = Myptr->AddGameConfig(Myptr, &gameConfig, &gameId);
  v10 = v13;
  if ( v13 == -2147024713 )
  {
    v14 = this->_spGameConfigStore._Myptr;
    dwSize[0] = 4;
    v15 = v14->__vftable;
    v21 = gameId;
    v10 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, _QWORD, unsigned int *, unsigned int *))v15->GetGameProperty)(
            v14,
            &v21,
            0LL,
            &dwRevision,
            dwSize);
    if ( v10 < 0 )
    {
      v9 = 1963;
      goto LABEL_4;
    }
    if ( dwRevision <= 2 )
    {
      v16 = this->_spGameConfigStore._Myptr;
      v21 = gameId;
      v17 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, ExecutionModel::GameConfig *))v16->ModifyGameConfig)(
              v16,
              &v21,
              &gameConfig);
      v10 = v17;
      if ( v17 < 0 )
      {
        GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(v17, pwszAppId);
        v9 = 1977;
        goto LABEL_4;
      }
    }
  }
  else
  {
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(v13, pwszAppId);
    if ( v10 < 0 )
    {
      v9 = 1985;
      goto LABEL_4;
    }
  }
  v18 = dwRevision;
  *pGameId = gameId;
  *pdwRevision = v18;
  return 0LL;
}
