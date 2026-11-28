/*
 * XREFs of ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x180412960
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1804103F0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     ?OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180411AE0 (-OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x1804124E0 (-RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800637D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SttExperienceManager::TriggerHideAndCloseTimers(SttExperienceManager *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > > *p_m_hideAppTimer; // rsi
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *v4; // rax
  const char *v5; // r9
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME hideDueTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME closeDueTime; // [rsp+38h] [rbp+10h] BYREF

  p_m_hideAppTimer = &this->m_hideAppTimer;
  hideDueTime = (_FILETIME)(-10000000LL * this->m_windowHideTime);
  ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)SttExperienceManager::HideWindowTimerCallback, this, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    p_m_hideAppTimer,
    ThreadpoolTimer);
  if ( p_m_hideAppTimer->m_ptr )
    SetThreadpoolTimer(p_m_hideAppTimer->m_ptr, &hideDueTime, 0, 0);
  closeDueTime = (_FILETIME)-9000000000LL;
  v4 = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)SttExperienceManager::CloseWindowTimerCallback, this, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_closeAppTimer,
    v4);
  if ( this->m_closeAppTimer.m_ptr )
    SetThreadpoolTimer(this->m_closeAppTimer.m_ptr, &closeDueTime, 0, 0);
  if ( !this->m_closeAppTimer.m_ptr )
  {
    v6 = 441;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v6,
             "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
             v5);
  }
  if ( !p_m_hideAppTimer->m_ptr )
  {
    v6 = 442;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v6,
             "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
             v5);
  }
  return 0LL;
}
