/*
 * XREFs of ??0?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@@Z @ 0x18004E958
 * Callers:
 *     ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z @ 0x18004F834 (--$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z @ 0x1800501EC (--$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_.c)
 *     ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x1800502DC (--$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18004E920 (-_Tidy@-$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23.c)
 *     ??0wnf_subscription_state_base@details@wil@@QEAA@XZ @ 0x18004FBE4 (--0wnf_subscription_state_base@details@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
        wil::details::wnf_subscription_state_base *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx

  wil::details::wnf_subscription_state_base::wnf_subscription_state_base(a1);
  *(_QWORD *)a1 = &wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`vftable';
  *((_QWORD *)a1 + 15) = 0LL;
  v5 = *(_QWORD *)(v4 + 104);
  if ( v5 )
  {
    if ( v5 == v4 )
    {
      *((_QWORD *)a1 + 15) = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 8LL))(v5, (_QWORD *)a1 + 2);
      wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        a2,
        v6);
    }
    else
    {
      *((_QWORD *)a1 + 15) = v5;
      *(_QWORD *)(v4 + 104) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)a1 + 15) = 0LL;
  }
  return a1;
}
