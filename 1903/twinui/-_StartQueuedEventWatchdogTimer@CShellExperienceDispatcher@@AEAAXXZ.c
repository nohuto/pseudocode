/*
 * XREFs of ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18011414C
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180113AFC (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180113E34 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1801144CC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_1801144CC.c)
 */

void __fastcall CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer(CShellExperienceDispatcher *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > > *p_queuedEventWatchdogTpTimer; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned int v4; // edx
  const char *v5; // r8
  _TP_TIMER *m_ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  _FILETIME ftDue; // [rsp+48h] [rbp+10h] BYREF

  if ( RtlIsMultiSessionSku() )
  {
    this->_queuedEventWatchdogTimer = SetCoalescableTimer(
                                        0LL,
                                        this->_queuedEventWatchdogTimer,
                                        0xEA60u,
                                        lambda_87273b9680de350898c37c725ac18b01_::_lambda_invoker_cdecl_,
                                        0xEA60u);
  }
  else
  {
    p_queuedEventWatchdogTpTimer = &this->_queuedEventWatchdogTpTimer;
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_queuedEventWatchdogTpTimer,
      0LL);
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_73cd29182fc27c52a5416d9b477cd71f_::_lambda_invoker_cdecl_, this, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &this->_queuedEventWatchdogTpTimer,
      ThreadpoolTimer);
    m_ptr = this->_queuedEventWatchdogTpTimer.m_ptr;
    if ( m_ptr
      || (wil::details::in1diag3::_Log_NullAlloc(retaddr, v4, v5), (m_ptr = p_queuedEventWatchdogTpTimer->m_ptr) != 0LL) )
    {
      ftDue = (_FILETIME)-600000000LL;
      SetThreadpoolTimer(m_ptr, &ftDue, 0, 0xEA60u);
    }
  }
}
