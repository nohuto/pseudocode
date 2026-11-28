/*
 * XREFs of ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x1803EAE74
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803E88D0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     ?OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1803EA000 (-OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x1803EA9E0 (-RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SttExperienceManager::TriggerHideAndCloseTimers(SttExperienceManager *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > > *p_m_hideAppTimer; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > > *p_m_closeAppTimer; // rsi
  _TP_TIMER *v5; // rax
  const char *v6; // r9
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME hideDueTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME closeDueTime; // [rsp+38h] [rbp+10h] BYREF

  p_m_hideAppTimer = &this->m_hideAppTimer;
  hideDueTime = (_FILETIME)(-10000000LL * this->m_windowHideTime);
  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)SttExperienceManager::HideWindowTimerCallback, this, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    p_m_hideAppTimer,
    ThreadpoolTimer);
  if ( p_m_hideAppTimer->m_ptr )
    SetThreadpoolTimer(p_m_hideAppTimer->m_ptr, &hideDueTime, 0, 0);
  closeDueTime = (_FILETIME)-9000000000LL;
  p_m_closeAppTimer = &this->m_closeAppTimer;
  v5 = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)SttExperienceManager::CloseWindowTimerCallback, this, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_closeAppTimer,
    v5);
  if ( !this->m_closeAppTimer.m_ptr
    || (SetThreadpoolTimer(p_m_closeAppTimer->m_ptr, &closeDueTime, 0, 0), !p_m_closeAppTimer->m_ptr) )
  {
    v7 = 439;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
             v6);
  }
  if ( !p_m_hideAppTimer->m_ptr )
  {
    v7 = 440;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v7,
             "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
             v6);
  }
  return 0LL;
}
