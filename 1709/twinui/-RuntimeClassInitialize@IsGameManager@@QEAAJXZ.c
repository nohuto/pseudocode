/*
 * XREFs of ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x180060164
 * Callers:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x1800AEF98 (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z.c)
 * Callees:
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18005F0CC (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     PiiFilterCreate @ 0x1800675AC (PiiFilterCreate.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsGameManager::RuntimeClassInitialize(IsGameManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  ExecutionModel::IGameConfigStore *v4; // rdi
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  int v6; // edi
  unsigned __int64 v7; // r8
  HRESULT v8; // eax
  char *EventW; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *p_hShuttingDown; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  ExecutionModel::IGameConfigStore *pIGameConfigStore; // [rsp+38h] [rbp+10h] BYREF
  char v14; // [rsp+40h] [rbp+18h] BYREF

  pIGameConfigStore = 0LL;
  v2 = CreateGameConfigStoreClient(&pIGameConfigStore);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCCu,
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
        0xD4u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v6 | 0x10000000);
    else
      this->_piiFilter.Initialized = 1;
    this->_fPiiFilterInitialized = v6 >= 0;
    v8 = IsGameManager::EvaluateUseExperimentalKGL(this, 0LL, v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xD7u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v8);
    EventW = (char *)CreateEventW(0LL, 1, 0, 0LL);
    p_hShuttingDown = &this->_hShuttingDown;
    if ( p_hShuttingDown != (wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *)&v14 )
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
        0xDAu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
    return 0LL;
  }
}
