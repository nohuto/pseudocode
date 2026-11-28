/*
 * XREFs of ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180364BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::OnDesktopVisibilityChanged(
        CGlobalRudeWindowManager *this,
        IImmersiveMonitor *__formal,
        int a3)
{
  CGlobalRudeWindowManager *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (CGlobalRudeWindowManager *)((char *)this - 120);
  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState(v3, (RecalculateRudeWindowsReason)10, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x17Eu,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v4);
  }
  return result;
}
