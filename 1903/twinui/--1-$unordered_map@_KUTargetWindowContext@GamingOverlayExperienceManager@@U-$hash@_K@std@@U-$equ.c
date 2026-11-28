/*
 * XREFs of ??1?$unordered_map@_KUTargetWindowContext@GamingOverlayExperienceManager@@U?$hash@_K@std@@U?$equal_to@_K@4@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x18024CB00
 * Callers:
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$11 @ 0x1800D9FF4 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$11.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$36 @ 0x1800DA233 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$36.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x180258C28 (-clear@-$list@U-$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V-$alloca.c)
 */

void __fastcall std::unordered_map<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>::~unordered_map<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>(
        std::unordered_map<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext> *this)
{
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const ,GamingOverlayExperienceManager::TargetWindowContext> > > > *Myfirst; // rcx

  Myfirst = this->_Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_Vec._Myfirst = 0LL;
    this->_Vec._Mylast = 0LL;
    this->_Vec._Myend = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::clear(&this->_List);
  operator delete(this->_List._Myhead);
}
