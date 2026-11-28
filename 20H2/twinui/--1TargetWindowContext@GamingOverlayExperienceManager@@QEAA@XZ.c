/*
 * XREFs of ??1TargetWindowContext@GamingOverlayExperienceManager@@QEAA@XZ @ 0x1802278D8
 * Callers:
 *     _GamingOverlayExperienceManager::WndProc_::_1_::dtor$0 @ 0x1802321C5 (_GamingOverlayExperienceManager--WndProc_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::WndProc_::_1_::dtor$1 @ 0x1802321D1 (_GamingOverlayExperienceManager--WndProc_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall GamingOverlayExperienceManager::TargetWindowContext::~TargetWindowContext(
        GamingOverlayExperienceManager::TargetWindowContext *this)
{
  std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Tidy(this);
}
