/*
 * XREFs of ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180050C10
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BC3C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004C93C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C9A4 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071BE8 (--1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072158 (--1UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180075A70 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007EA98 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800850C8 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086450 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B9848 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_RefCounter::_Destroy(Concurrency::details::_RefCounter *this)
{
  if ( this )
    (**(void (__fastcall ***)(Concurrency::details::_RefCounter *, __int64))this)(this, 1LL);
}
