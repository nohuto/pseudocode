/*
 * XREFs of ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18004792C
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800477DC (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180049100 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x180164360 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180164C34 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_180164C34.c)
 */

void __fastcall CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer(CShellExperienceDispatcher *this)
{
  UINT_PTR queuedEventWatchdogTimer; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<2>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > > *p_queuedEventWatchdogTpTimer; // rcx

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
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        p_queuedEventWatchdogTpTimer,
        0LL);
  }
}
