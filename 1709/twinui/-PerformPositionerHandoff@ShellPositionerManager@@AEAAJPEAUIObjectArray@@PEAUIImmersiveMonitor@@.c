/*
 * XREFs of ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1803E08B8
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1803E07A0 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonit.c)
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x1803E0AA0 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ShellPositionerManager::DoWorkForEachMonitor__lambda_27e49cb2960ff97441043291ac7d8d51___ @ 0x1803DF374 (ShellPositionerManager--DoWorkForEachMonitor__lambda_27e49cb2960ff97441043291ac7d8d51___.c)
 */

__int64 __fastcall ShellPositionerManager::PerformPositionerHandoff(
        ShellPositionerManager *this,
        IImmersiveMonitor *viewArray,
        IImmersiveMonitor *oldMonitor,
        IVirtualDesktopWindowMoveManager *newMonitor,
        SHELL_POSITIONER_TYPE oldPositionerType,
        SHELL_POSITIONER_TYPE newPositionerType)
{
  IImmersiveMonitor v11; // [rsp+30h] [rbp-18h] BYREF
  SHELL_POSITIONER_TYPE v12; // [rsp+38h] [rbp-10h]
  SHELL_POSITIONER_TYPE v13; // [rsp+3Ch] [rbp-Ch]
  unsigned int count; // [rsp+58h] [rbp+10h] BYREF

  if ( viewArray->GetIdentity(viewArray, &count) >= 0 && count )
  {
    v12 = oldPositionerType;
    v13 = newPositionerType;
    v11.__vftable = (IImmersiveMonitor_vtbl *)this;
    ShellPositionerManager::DoWorkForEachMonitor__lambda_27e49cb2960ff97441043291ac7d8d51___(
      (std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >> > *)this,
      viewArray,
      oldMonitor,
      newMonitor,
      &v11);
  }
  return 0LL;
}
