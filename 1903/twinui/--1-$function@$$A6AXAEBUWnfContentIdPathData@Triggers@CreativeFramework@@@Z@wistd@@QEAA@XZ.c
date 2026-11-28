/*
 * XREFs of ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x18008C584
 * Callers:
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x18008BE4C (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008BF90 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x18008C49C (_lambda_46098788e96607ba4d9a07a7aef247af_--operator().c)
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x18008C6F0 (-v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$4 @ 0x1800DDFF0 (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$4.c)
 *     ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ @ 0x1801986F4 (--1-$wnf_subscription_state@H@details@wil@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>(
        wistd::function<void __cdecl(unsigned short const *,unsigned __int64)> *this)
{
  wistd::__function::__base<void __cdecl(unsigned short const *,unsigned __int64)> *f; // rcx

  f = this->__f_;
  if ( f )
    f->destroy(f);
}
