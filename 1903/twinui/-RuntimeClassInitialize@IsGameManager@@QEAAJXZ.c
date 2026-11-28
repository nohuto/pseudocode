/*
 * XREFs of ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x18004E2E4
 * Callers:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x18004E244 (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z.c)
 * Callees:
 *     PiiFilterCreate @ 0x18004E3DC (PiiFilterCreate.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18008042C (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsGameManager::RuntimeClassInitialize(IsGameManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  ExecutionModel::IGameConfigStore *v4; // rdi
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  int v6; // edi
  HRESULT v7; // eax
  char *EventW; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *p_hShuttingDown; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  ExecutionModel::IGameConfigStore *pIGameConfigStore; // [rsp+38h] [rbp+10h] BYREF
  char v13; // [rsp+40h] [rbp+18h] BYREF

  pIGameConfigStore = 0LL;
  v2 = CreateGameConfigStoreClient(&pIGameConfigStore);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xEBu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v2);
    return v3;
  }
  else
  {
    v4 = pIGameConfigStore;
    Myptr = this->_spGameConfigStore._Myptr;
    if ( pIGameConfigStore != Myptr )
    {
      if ( Myptr )
        FreeGameConfigStoreClient();
      this->_spGameConfigStore._Myptr = v4;
    }
    IsGameManager::_pStaticThis = this;
    v6 = PiiFilterCreate(&this->_piiFilter.PiiFilterHandle);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xF3u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v6 | 0x10000000);
    else
      this->_piiFilter.Initialized = 1;
    this->_fPiiFilterInitialized = v6 >= 0;
    v7 = IsGameManager::EvaluateUseExperimentalKGL(this, 0LL);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xF6u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v7);
    EventW = (char *)CreateEventW(0LL, 1, 0, 0LL);
    p_hShuttingDown = &this->_hShuttingDown;
    if ( p_hShuttingDown != (wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *)&v13 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        p_hShuttingDown,
        EventW);
      EventW = 0LL;
    }
    if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(EventW);
    if ( !p_hShuttingDown->m_ptr )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0xF9u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
    return 0LL;
  }
}
