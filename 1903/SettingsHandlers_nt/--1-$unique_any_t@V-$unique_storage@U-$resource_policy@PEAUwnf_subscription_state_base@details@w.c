/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180017840
 * Callers:
 *     TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_tokenBrokerSub__ @ 0x1800A79E0 (TokenBrokerHelpers--_dynamic_atexit_destructor_for__g_tokenBrokerSub__.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18015EB00 (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$3 @ 0x18015ECDB (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$3.c)
 *     ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18015EDAC (--1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18016485C (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview_::_1_::dtor$2 @ 0x180164A09 (_SystemSettings--Personalization--CLockScreenPreview--CLockScreenPreview_--_1_--dtor$2.c)
 *     ??1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ @ 0x180164A24 (--1CLockScreenPreview@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800D6790 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        wil::details **a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::delete_wnf_subscription_state(v2, a2);
}
