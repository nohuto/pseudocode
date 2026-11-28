/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180007854
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x1800076D0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18003B740 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18003AD30 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x1800840C4 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 */

void __fastcall ShellTargetingTracker::UpdateTarget(struct IUnknown **a1, int a2, struct IUnknown *a3)
{
  struct IUnknown **v3; // r14

  v3 = a1 + 37;
  if ( a2 != *((_DWORD *)a1 + 76) || !(unsigned int)SHIsSameObject(*v3, a3) )
  {
    *((_DWORD *)a1 + 76) = a2;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(v3, a3);
    ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)a1);
  }
}
