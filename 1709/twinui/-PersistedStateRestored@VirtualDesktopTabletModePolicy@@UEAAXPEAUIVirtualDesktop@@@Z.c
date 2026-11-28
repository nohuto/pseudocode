/*
 * XREFs of ?PersistedStateRestored@VirtualDesktopTabletModePolicy@@UEAAXPEAUIVirtualDesktop@@@Z @ 0x1800716D0
 * Callers:
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x18006A240 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x1800211C8 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopTabletModePolicy::PersistedStateRestored(
        VirtualDesktopTabletModePolicy *this,
        IAppLayoutItem *desktopModeVirtualDesktop)
{
  IVirtualDesktopManagerPrivate *ptr; // rdi
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_tabletModeState == TABLETMODESTATE_TABLETMODE )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&this->m_desktopModeVirtualDesktop, desktopModeVirtualDesktop);
    ptr = this->m_virtualDesktopManager.ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_suspendedModifications);
    v4 = ptr->SuspendModificationsInternal(ptr, &this->m_suspendedModifications.ptr_);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x3Fu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        v4);
  }
}
