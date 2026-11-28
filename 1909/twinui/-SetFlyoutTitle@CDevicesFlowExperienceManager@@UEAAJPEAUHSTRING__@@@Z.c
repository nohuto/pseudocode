/*
 * XREFs of ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x180204FC0
 * Callers:
 *     ?SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z @ 0x180205080 (-SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x180220148 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::SetFlyoutTitle(CDevicesFlowExperienceManager *this, HSTRING a2)
{
  CBaseTrayFlyoutExperienceManager *v2; // rcx
  int ViewWindow; // eax
  const WCHAR *StringRawBuffer; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND hWnd; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CBaseTrayFlyoutExperienceManager *)*((_QWORD *)this + 9);
  hWnd = 0LL;
  ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(v2, &hWnd);
  if ( ViewWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)ViewWindow);
  if ( hWnd )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( SetWindowTextW(hWnd, StringRawBuffer) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD2,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
               v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
