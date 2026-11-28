/*
 * XREFs of ??1?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAA@XZ @ 0x18024CBF0
 * Callers:
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$37 @ 0x1800DA245 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$37.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x180258C28 (-clear@-$list@U-$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V-$alloca.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::~list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>(
        std::list<std::pair<unsigned __int64 const ,GamingOverlayExperienceManager::TargetWindowContext>> *this)
{
  std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::clear(this);
  operator delete(this->_Myhead);
}
