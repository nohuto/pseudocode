/*
 * XREFs of _CGlobalRudeWindowManager::ViewVirtualDesktopChanged_::_1_::catch$0 @ 0x1800DD04C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall CGlobalRudeWindowManager::ViewVirtualDesktopChanged_::_1_::catch_0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 56),
                           0x177u,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
  return &_LN7_4;
}
