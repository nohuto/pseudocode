/*
 * XREFs of ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18004BB20
 * Callers:
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18011A05C (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011A260 (--_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18011A394 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180122598 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180122780 (--_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_tokenBrokerSub__ @ 0x18025BB30 (TokenBrokerHelpers--_dynamic_atexit_destructor_for__g_tokenBrokerSub__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::delete_wnf_subscription_state(
        wil::details *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  if ( this )
    (**(void (__fastcall ***)(wil::details *, __int64))this)(this, 1LL);
}
