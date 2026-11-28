/*
 * XREFs of ?DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803647E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::DisplaySettingsChange(
        CGlobalRudeWindowManager *this,
        IImmersiveMonitor *monitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  CGlobalRudeWindowManager *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (CGlobalRudeWindowManager *)((char *)this - 104);
  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState(v3, (RecalculateRudeWindowsReason)5, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x169u,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v4);
  }
  return result;
}
