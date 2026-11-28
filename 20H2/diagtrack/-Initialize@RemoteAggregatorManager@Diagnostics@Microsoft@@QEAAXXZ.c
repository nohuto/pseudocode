/*
 * XREFs of ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DC104
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AF518 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F6A18 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180114568 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x180115FA0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18014C7F8 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023F480 (-Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Initialize(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v3; // r9
  _TP_TIMER *v4; // rax
  const char *v5; // r9
  _TP_WAIT *ThreadpoolWait; // rax
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine() )
    *((_BYTE *)this + 1640) = 1;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 920);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 928);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::RemoteAggregatorManager,{public: void Microsoft::Diagnostics::RemoteAggregatorManager::FlushAsync(void),0}>,
                      this,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
      v3);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 181,
    ThreadpoolTimer);
  v4 = CreateThreadpoolTimer(
         (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::RemoteAggregatorManager,{public: void Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyStateAsync(void),0}>,
         this,
         0LL);
  if ( !v4 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x32,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
      v5);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 169,
    v4);
  ThreadpoolWait = CreateThreadpoolWait(
                     (PTP_WAIT_CALLBACK)lambda_358f00007e293ca12e35d545a6edd9a7_::_lambda_invoker_cdecl_,
                     this,
                     0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (_TP_WAIT **)this + 128,
    ThreadpoolWait);
  if ( !*((_QWORD *)this + 128) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
      v7);
    __debugbreak();
  }
  if ( (int)Microsoft::Diagnostics::UtcWrapperBase::Initialize((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256)) < 0 )
  {
    _o_terminate(v9, v8, v10);
    __debugbreak();
    JUMPOUT(0x1801DC254LL);
  }
  Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
}
