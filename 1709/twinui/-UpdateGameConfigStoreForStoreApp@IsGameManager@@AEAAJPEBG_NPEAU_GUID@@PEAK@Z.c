/*
 * XREFs of ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x1801D4D1C
 * Callers:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180015E68 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z @ 0x1801D409C (-IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z.c)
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
  unsigned int v16; // edx
  ExecutionModel::IGameConfigStore *v17; // rcx
  HRESULT v18; // eax
  unsigned int v19; // eax
  unsigned int dwRevision; // [rsp+30h] [rbp-51h] BYREF
  unsigned int dwSize[3]; // [rsp+34h] [rbp-4Dh] BYREF
  _GUID v22; // [rsp+40h] [rbp-41h] BYREF
  ExecutionModel::GameConfig gameConfig; // [rsp+50h] [rbp-31h] BYREF
  _GUID gameId; // [rsp+80h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+57h]

  memset_0(&gameConfig, 0, sizeof(gameConfig));
  dwRevision = 2;
  gameId = ExecutionModel::GameId::Invalid;
  if ( !pwszAppId )
  {
    v9 = 1952;
LABEL_3:
    v10 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      -2147467261);
    return (unsigned int)v10;
  }
  if ( !pGameId )
  {
    v9 = 1953;
    goto LABEL_3;
  }
  gameConfig.Revision = 2;
  gameConfig.Type = DefaultSwitchOrCrossfade;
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
    v22 = gameId;
    v10 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, _QWORD, unsigned int *, unsigned int *))v15->GetGameProperty)(
            v14,
            &v22,
            0LL,
            &dwRevision,
            dwSize);
    if ( v10 < 0 )
    {
      v16 = 1978;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v10);
      return (unsigned int)v10;
    }
    if ( dwRevision <= 2 )
    {
      v17 = this->_spGameConfigStore._Myptr;
      v22 = gameId;
      v18 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, ExecutionModel::GameConfig *))v17->ModifyGameConfig)(
              v17,
              &v22,
              &gameConfig);
      v10 = v18;
      if ( v18 < 0 )
      {
        GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(v18, pwszAppId);
        v16 = 1992;
        goto LABEL_10;
      }
    }
  }
  else
  {
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(v13, pwszAppId);
    if ( v10 < 0 )
    {
      v16 = 2000;
      goto LABEL_10;
    }
  }
  v19 = dwRevision;
  *pGameId = gameId;
  *pdwRevision = v19;
  return 0LL;
}
