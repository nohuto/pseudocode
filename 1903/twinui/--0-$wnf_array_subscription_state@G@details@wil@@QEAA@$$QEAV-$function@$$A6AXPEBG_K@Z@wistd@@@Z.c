/*
 * XREFs of ??0?$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@@Z @ 0x18008CD40
 * Callers:
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x18008C5AC (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 *     ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z @ 0x18008C7B4 (--$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A.c)
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x18008D10C (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::wnf_array_subscription_state<unsigned short>::wnf_array_subscription_state<unsigned short>(
        wil::details::wnf_array_subscription_state<unsigned short> *this,
        wistd::function<void __cdecl(unsigned short const *,unsigned __int64)> *callback)
{
  this->m_subscription.m_ptr = 0LL;
  this->__vftable = (wil::details::wnf_array_subscription_state<unsigned short>_vtbl *)wil::details::wnf_subscription_state<int>::`vftable';
  if ( callback->__f_ )
  {
    this->m_callback.__f_ = (wistd::__function::__base<void __cdecl(unsigned short const *,unsigned __int64)> *)&this->m_callback.__buf_;
    ((void (__fastcall *)(wistd::__function::__base<void __cdecl(unsigned short const *,unsigned __int64)> *))callback->__f_->__move)(callback->__f_);
    callback->__f_->destroy(callback->__f_);
    callback->__f_ = 0LL;
  }
  else
  {
    this->m_callback.__f_ = 0LL;
  }
}
