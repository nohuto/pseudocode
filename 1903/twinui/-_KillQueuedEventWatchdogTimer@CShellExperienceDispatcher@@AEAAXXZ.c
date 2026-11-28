/*
 * XREFs of ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18006A1D4
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180033A00 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069CA8 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x1801130C0 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1801144CC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_1801144CC.c)
 */

void __fastcall CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer(CShellExperienceDispatcher *this)
{
  UINT_PTR queuedEventWatchdogTimer; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > > *p_queuedEventWatchdogTpTimer; // rcx

  queuedEventWatchdogTimer = this->_queuedEventWatchdogTimer;
  if ( queuedEventWatchdogTimer )
  {
    KillTimer(0LL, queuedEventWatchdogTimer);
    this->_queuedEventWatchdogTimer = 0LL;
  }
  else
  {
    p_queuedEventWatchdogTpTimer = &this->_queuedEventWatchdogTpTimer;
    if ( p_queuedEventWatchdogTpTimer->m_ptr )
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        p_queuedEventWatchdogTpTimer,
        0LL);
  }
}
