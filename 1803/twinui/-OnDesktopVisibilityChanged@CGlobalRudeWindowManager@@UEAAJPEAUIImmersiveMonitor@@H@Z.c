/*
 * XREFs of ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1802E1090
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18001EF40 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::OnDesktopVisibilityChanged(
        CGlobalRudeWindowManager *this,
        struct IImmersiveMonitor *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)this - 120, 10, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17D,
                           (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v2);
  }
  return result;
}
