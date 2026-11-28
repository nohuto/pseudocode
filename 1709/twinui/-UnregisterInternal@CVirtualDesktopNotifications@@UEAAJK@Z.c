/*
 * XREFs of ?UnregisterInternal@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800BCAD0
 * Callers:
 *     ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800BCA40 (-Unregister@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18003F27C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CVirtualDesktopNotifications::UnregisterInternal(
        CVirtualDesktopNotifications *this,
        unsigned int dwCookie)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister(&this->_eventListeners, dwCookie);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Eu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      v2);
  return v3;
}
