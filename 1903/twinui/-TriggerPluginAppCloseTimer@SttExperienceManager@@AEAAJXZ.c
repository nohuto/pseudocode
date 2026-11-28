/*
 * XREFs of ?TriggerPluginAppCloseTimer@SttExperienceManager@@AEAAJXZ @ 0x1803EAF84
 * Callers:
 *     ?OnPluginAppViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1803E9B40 (-OnPluginAppViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SttExperienceManager::TriggerPluginAppCloseTimer(SttExperienceManager *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > > *p_m_closePluginAppTimer; // rbx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v3; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME closeDueTime; // [rsp+30h] [rbp+8h] BYREF

  p_m_closePluginAppTimer = &this->m_closePluginAppTimer;
  closeDueTime = (_FILETIME)-200000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)SttExperienceManager::ClosePluginWindowTimerCallback,
                      this,
                      0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    p_m_closePluginAppTimer,
    ThreadpoolTimer);
  if ( p_m_closePluginAppTimer->m_ptr
    && (SetThreadpoolTimer(p_m_closePluginAppTimer->m_ptr, &closeDueTime, 0, 0), p_m_closePluginAppTimer->m_ptr) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x224u,
             "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
             v3);
  }
}
