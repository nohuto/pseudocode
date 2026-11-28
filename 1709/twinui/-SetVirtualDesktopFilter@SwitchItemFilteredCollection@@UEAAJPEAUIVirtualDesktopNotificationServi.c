/*
 * XREFs of ?SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationService@@PEAUIVirtualDesktop@@@Z @ 0x1800CF1B0
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800DBC58 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x1800211C8 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register @ 0x1800BC684 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotifi.c)
 *     ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x1800CF34C (-_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::SetVirtualDesktopFilter(
        SwitchItemFilteredCollection *this,
        IVirtualDesktopNotificationService *pVirtualDesktopNotifications,
        IAppLayoutItem *pVirtualDesktopFilter)
{
  HRESULT v5; // eax
  unsigned int v6; // edi
  HRESULT v7; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !pVirtualDesktopNotifications )
  {
    if ( !LOBYTE(this->_eventListeners._spGIT.ptr_) )
    {
      v7 = -2147024809;
      v9 = 269;
      goto LABEL_11;
    }
LABEL_5:
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktop> *)&this->_rgItems._celemCapacity,
      pVirtualDesktopFilter);
    v7 = SwitchItemFilteredCollection::_ApplyFilterToAllItems((SwitchItemFilteredCollection *)((char *)this - 168));
    if ( v7 >= 0 )
      return (unsigned int)v7;
    v9 = 280;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      v7);
    return (unsigned int)v7;
  }
  if ( LOBYTE(this->_eventListeners._spGIT.ptr_) )
    goto LABEL_5;
  v5 = EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register(
         (IVirtualDesktopNotification **)&this->_beginEndEventListeners._rgspCallbacks._celem,
         pVirtualDesktopNotifications);
  v6 = v5;
  if ( v5 >= 0 )
  {
    LOBYTE(this->_eventListeners._spGIT.ptr_) = 1;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x112u,
    "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    v5);
  return v6;
}
