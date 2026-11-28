/*
 * XREFs of ?UnregisterForDesktopVisibilityChanges@CPerMonitorDesktopVisibilityService@@UEAAJK@Z @ 0x180195350
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18003F27C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::UnregisterForDesktopVisibilityChanges(
        CPerMonitorDesktopVisibilityService *this,
        unsigned int dwCookie)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister((CGITRegistrationList *)&this->_rgPublish, dwCookie);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x60u,
    "shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
    v2);
  return v3;
}
