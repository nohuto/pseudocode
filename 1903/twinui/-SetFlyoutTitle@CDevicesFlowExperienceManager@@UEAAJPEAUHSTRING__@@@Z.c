/*
 * XREFs of ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x1802075F0
 * Callers:
 *     ?SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z @ 0x1802076B0 (-SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x180221548 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::SetFlyoutTitle(CDevicesFlowExperienceManager *this, HSTRING title)
{
  CharmsBarStyleFlyoutExperienceManager *ptr; // rcx
  HRESULT v4; // eax
  const WCHAR *StringRawBuffer; // rax
  const char *v7; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  HWND__ *viewWindow; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_flyoutManager.ptr_;
  viewWindow = 0LL;
  v4 = CBaseTrayFlyoutExperienceManager::GetViewWindow(ptr, &viewWindow);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xD0u,
      "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v4);
  if ( viewWindow )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(title, 0LL);
    if ( SetWindowTextW(viewWindow, StringRawBuffer) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0xD2u,
               "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
               v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xD1u,
      "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
}
