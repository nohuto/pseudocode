/*
 * XREFs of ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800721E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::ViewVirtualDesktopChanged(
        CGlobalRudeWindowManager *this,
        IApplicationView *__formal)
{
  CGlobalRudeWindowManager *v2; // rcx
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CGlobalRudeWindowManager *)((char *)this - 112);
  try
  {
    CGlobalRudeWindowManager::RecalculateRudeWindowState(v2, (RecalculateRudeWindowsReason)9, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x177u,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
  }
  return result;
}
