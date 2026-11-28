/*
 * XREFs of ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180364770
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::CurrentVirtualDesktopChanged(
        CGlobalRudeWindowManager *this,
        IVirtualDesktop *__formal,
        IVirtualDesktop *a3)
{
  CGlobalRudeWindowManager *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (CGlobalRudeWindowManager *)((char *)this - 112);
  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState(v3, (RecalculateRudeWindowsReason)8, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x170u,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v4);
  }
  return result;
}
