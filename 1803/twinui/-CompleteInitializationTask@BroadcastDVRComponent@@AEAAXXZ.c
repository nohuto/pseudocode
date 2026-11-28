/*
 * XREFs of ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18010C330
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e3513c216c4aa17901f526f5b36627d___::Run @ 0x180111540 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e3513c216c4aa17901f526f5b36627d___--Run.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18000B888 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180093B44 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18010E5FC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18010E870 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x18010E984 (-IsWindowsServer@@YA_NXZ.c)
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180110C9C (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180113AB8 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x180114810 (-CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z.c)
 */

void __fastcall BroadcastDVRComponent::CompleteInitializationTask(void **this)
{
  BroadcastDVRComponent *v2; // rcx
  int v3; // eax
  char *EventW; // rax
  const char *v5; // r9
  _QWORD *v6; // rdi
  int IsGameManager; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 456) && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v2) )
  {
    v3 = GameDVR_OutputDebug::Initialize();
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        245LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v3);
    EventW = (char *)CreateEventW(0LL, 1, 0, L"Local\\BcastdvrStartup73BD1D72-A850-47FF-82E1-8F30D2C38FFE");
    if ( this + 51 != (void **)&v12 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        this + 51,
        EventW);
      EventW = 0LL;
    }
    if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(EventW);
    if ( !this[51] )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF9,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v5);
    v6 = this + 36;
    IsGameManager = CreateIsGameManager((struct IIsGameManager **)this + 36);
    if ( IsGameManager < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        251LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)IsGameManager);
    BroadcastDVRComponent::RegisterNotifications(this);
    LOBYTE(v8) = 1;
    BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)this, 0, v8);
    if ( *v6 )
    {
      (*(void (__fastcall **)(_QWORD, void (__fastcall *)(void *), void **))(*(_QWORD *)*v6 + 80LL))(
        *v6,
        BroadcastDVRComponent::KGLRefreshedCallback,
        this);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 48LL))(*v6);
    }
    BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)this);
    if ( *v6 )
    {
      LOBYTE(v9) = *((_BYTE *)this + 468);
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 72LL))(*v6, v9);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          274LL,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v10);
    }
    *((_BYTE *)this + 456) = 1;
  }
}
