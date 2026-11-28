/*
 * XREFs of ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180050870
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e3513c216c4aa17901f526f5b36627d___::Run @ 0x180050860 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e3513c216c4aa17901f526f5b36627d___--Run.c)
 * Callees:
 *     ?IsWindowsServer@@YA_NXZ @ 0x18004E0A4 (-IsWindowsServer@@YA_NXZ.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18004E140 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?BroadcastDVRComponent_CompleteInitializationTask_OnEntry@GameDVRTraceProvider@@SAXXZ @ 0x18004E178 (-BroadcastDVRComponent_CompleteInitializationTask_OnEntry@GameDVRTraceProvider@@SAXXZ.c)
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x18004E1E4 (-CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z.c)
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x18005020C (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 *     ?BroadcastDVRComponent_CompleteInitializationTask_OnExit@GameDVRTraceProvider@@SAXXZ @ 0x1800509AC (-BroadcastDVRComponent_CompleteInitializationTask_OnExit@GameDVRTraceProvider@@SAXXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180051834 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180057240 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x1800576AC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall BroadcastDVRComponent::CompleteInitializationTask(BroadcastDVRComponent *this)
{
  BroadcastDVRComponent *v2; // rcx
  HRESULT v3; // eax
  char *EventW; // rax
  Microsoft::WRL::ComPtr<IIsGameManager> *p_spIsGameManager; // rdi
  HRESULT IsGameManager; // eax
  _BOOL8 v7; // rdx
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->_fComponentInitialized && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v2) )
  {
    v3 = GameDVR_OutputDebug::Initialize();
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x112u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v3);
    GameDVRTraceProvider::BroadcastDVRComponent_CompleteInitializationTask_OnEntry();
    EventW = (char *)CreateEventW(0LL, 1, 0, L"Local\\BcastdvrStartup73BD1D72-A850-47FF-82E1-8F30D2C38FFE");
    if ( &this->m_hProcessStartupEvent != (wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *)&v10 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &this->m_hProcessStartupEvent,
        EventW);
      EventW = 0LL;
    }
    if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(EventW);
    if ( !this->m_hProcessStartupEvent.m_ptr )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x118u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp");
    p_spIsGameManager = &this->_spIsGameManager;
    IsGameManager = CreateIsGameManager((IsGameManager **)&this->_spIsGameManager);
    if ( IsGameManager < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x11Au,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        IsGameManager);
    BroadcastDVRComponent::RegisterNotifications(this);
    BroadcastDVRComponent::RegisterHotkeys(this, 0, 1);
    if ( p_spIsGameManager->ptr_ )
    {
      p_spIsGameManager->ptr_->SetKGLRefreshedCallback(
        p_spIsGameManager->ptr_,
        BroadcastDVRComponent::KGLRefreshedCallback,
        this);
      p_spIsGameManager->ptr_->ReloadKnownGameList(p_spIsGameManager->ptr_);
    }
    BroadcastDVRComponent::IsGameDVREnabled(this);
    if ( p_spIsGameManager->ptr_ )
    {
      LOBYTE(v7) = this->_fGameDVREnabled;
      v8 = p_spIsGameManager->ptr_->SetGameDvrEnabledProperty(p_spIsGameManager->ptr_, v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x131u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v8);
    }
    this->_fComponentInitialized = 1;
    GameDVRTraceProvider::BroadcastDVRComponent_CompleteInitializationTask_OnExit();
  }
}
