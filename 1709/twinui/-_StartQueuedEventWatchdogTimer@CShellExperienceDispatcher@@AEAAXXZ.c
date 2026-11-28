/*
 * XREFs of ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18004796C
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800479C0 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180164B9C (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180164C34 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_180164C34.c)
 */

void __fastcall CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer(CShellExperienceDispatcher *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<2>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > > *p_queuedEventWatchdogTpTimer; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *m_ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  _FILETIME ftDue; // [rsp+48h] [rbp+10h] BYREF

  if ( RtlIsMultiSessionSku() )
  {
    this->_queuedEventWatchdogTimer = SetCoalescableTimer(
                                        0LL,
                                        this->_queuedEventWatchdogTimer,
                                        0xEA60u,
                                        lambda_7cb4fa5f016111e640d3f0df274e6733_::_lambda_invoker_cdecl_,
                                        0xEA60u);
  }
  else
  {
    p_queuedEventWatchdogTpTimer = &this->_queuedEventWatchdogTpTimer;
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_queuedEventWatchdogTpTimer,
      0LL);
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_fcc5db8c1b94b165cba8689091a13742_::_lambda_invoker_cdecl_, this, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_queuedEventWatchdogTpTimer,
      ThreadpoolTimer);
    if ( !this->_queuedEventWatchdogTpTimer.m_ptr )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        0x3ABu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp");
    m_ptr = p_queuedEventWatchdogTpTimer->m_ptr;
    if ( p_queuedEventWatchdogTpTimer->m_ptr )
    {
      ftDue = (_FILETIME)-600000000LL;
      SetThreadpoolTimer(m_ptr, &ftDue, 0, 0xEA60u);
    }
  }
}
