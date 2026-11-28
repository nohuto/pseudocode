/*
 * XREFs of ?RuntimeClassInitialize@?$EventInvocationContext@$00@details@wil@@QEAAJXZ @ 0x1802CE7DC
 * Callers:
 *     ??$MakeAndInitialize@V?$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIEventInvocationContext@details@wil@@@Z @ 0x1802C5D68 (--$MakeAndInitialize@V-$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1802D6EB4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

__int64 __fastcall wil::details::EventInvocationContext<1>::RuntimeClassInitialize(
        wil::details::EventInvocationContext<1> *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<CO_MTA_USAGE_COOKIE__ *,long (__cdecl*)(CO_MTA_USAGE_COOKIE__ *),&CoDecrementMTAUsage,wistd::integral_constant<unsigned __int64,0>,CO_MTA_USAGE_COOKIE__ *,CO_MTA_USAGE_COOKIE__ *,0,std::nullptr_t> > > *p_m_mtaUsageCookie; // rdi
  CO_MTA_USAGE_COOKIE__ *m_ptr; // rbp
  DWORD LastError; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  _TP_WORK *ThreadpoolWork; // rax
  const char *v9; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_mtaUsageCookie = &this->m_mtaUsageCookie;
  m_ptr = this->m_mtaUsageCookie.m_ptr;
  if ( m_ptr )
  {
    LastError = GetLastError();
    CoDecrementMTAUsage(m_ptr);
    SetLastError(LastError);
  }
  p_m_mtaUsageCookie->m_ptr = 0LL;
  v5 = CoIncrementMTAUsage(&p_m_mtaUsageCookie->m_ptr);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork(lambda_86410cc5803533906887bb4a9328b548_::_lambda_invoker_cdecl_, this, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      &this->m_threadpoolAsyncEventWork,
      ThreadpoolWork);
    if ( this->m_threadpoolAsyncEventWork.m_ptr )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(retaddr, 0x1C3u, "internal\\sdk\\inc\\wil\\wrlevent.h", v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1B3u, "internal\\sdk\\inc\\wil\\wrlevent.h", v5);
    return v6;
  }
}
