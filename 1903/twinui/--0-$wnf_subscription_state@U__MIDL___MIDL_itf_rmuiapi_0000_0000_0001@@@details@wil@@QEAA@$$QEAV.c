/*
 * XREFs of ??0?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@@Z @ 0x18008CDB0
 * Callers:
 *     ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x18008C8F4 (--$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_.c)
 *     ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z @ 0x18008C9D8 (--$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_.c)
 *     ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z @ 0x18008D68C (--$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 * Callees:
 *     ??0wnf_subscription_state_base@details@wil@@QEAA@XZ @ 0x18008D9AC (--0wnf_subscription_state_base@details@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
        wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001> *this,
        wistd::function<void __cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)> *callback)
{
  __int64 v4; // rdx

  wil::details::wnf_subscription_state_base::wnf_subscription_state_base(this);
  this->__vftable = (wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>_vtbl *)wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`vftable';
  if ( *(_QWORD *)(v4 + 112) )
  {
    this->m_callback.__f_ = (wistd::__function::__base<void __cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)> *)&this->m_callback.__buf_;
    ((void (__fastcall *)(wistd::__function::__base<void __cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)> *))callback->__f_->__move)(callback->__f_);
    callback->__f_->destroy(callback->__f_);
    callback->__f_ = 0LL;
  }
  else
  {
    this->m_callback.__f_ = 0LL;
  }
}
