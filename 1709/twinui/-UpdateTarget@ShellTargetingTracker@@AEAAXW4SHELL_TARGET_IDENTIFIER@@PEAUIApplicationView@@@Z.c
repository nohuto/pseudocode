/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180009958
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180009820 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x1800099B0 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180036020 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180035C40 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     SHIsSameObject_1 @ 0x1800A8AE8 (SHIsSameObject_1.c)
 */

void __fastcall ShellTargetingTracker::UpdateTarget(
        ShellTargetingTracker *this,
        SHELL_TARGET_IDENTIFIER shellTargetId,
        IApplicationView *view)
{
  if ( shellTargetId != this->m_shellTargetId || !SHIsSameObject_1(this->m_applicationViewLastInFocus.ptr_, view) )
  {
    this->m_shellTargetId = shellTargetId;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->m_applicationViewLastInFocus, view);
    ShellTargetingTracker::QueueTargetChangeNotifications(this);
  }
}
