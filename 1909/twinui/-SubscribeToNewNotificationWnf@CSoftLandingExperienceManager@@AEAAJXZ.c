/*
 * XREFs of ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180017238
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18005AAE0 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180015628 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180017F68 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(CSoftLandingExperienceManager *this)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v4[15]; // [rsp+28h] [rbp-90h] BYREF

  if ( dword_1805D57D8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D57D8);
    if ( dword_1805D57D8 == -1 )
    {
      v4[1] = this;
      v4[0] = off_180462DA8;
      v4[13] = v4;
      wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        &unk_1805D57E0,
        &WNF_SHEL_SOFTLANDING_PUBLISHED,
        v3,
        0xFFFFFFFFLL);
      wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v3);
      atexit(CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__);
      Init_thread_footer(&dword_1805D57D8);
    }
  }
  return 0LL;
}
