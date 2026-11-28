/*
 * XREFs of ??1?$unordered_map@_KUTargetWindowContext@GamingOverlayExperienceManager@@U?$hash@_K@std@@U?$equal_to@_K@4@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x1801C80D4
 * Callers:
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$20 @ 0x1801C7CA5 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$20.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$11 @ 0x1801C7CB1 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$11.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x1801CE968 (-clear@-$list@U-$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V-$alloca.c)
 */

void __fastcall std::unordered_map<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>::~unordered_map<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::clear(a1);
  operator delete(*(void **)a1);
}
