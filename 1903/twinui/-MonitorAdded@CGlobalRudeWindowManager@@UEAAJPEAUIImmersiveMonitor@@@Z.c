/*
 * XREFs of ?MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803648E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::MonitorAdded(CGlobalRudeWindowManager *this, IImmersiveMonitor *__formal)
{
  CGlobalRudeWindowManager *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CGlobalRudeWindowManager *)((char *)this - 104);
  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState(v2, (RecalculateRudeWindowsReason)5, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x160u,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v3);
  }
  return result;
}
