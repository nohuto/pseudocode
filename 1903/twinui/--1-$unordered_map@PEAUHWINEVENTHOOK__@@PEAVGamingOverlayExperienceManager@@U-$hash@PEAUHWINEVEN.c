/*
 * XREFs of ??1?$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x18000D32C
 * Callers:
 *     _dynamic_atexit_destructor_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwners__ @ 0x1800DEA90 (_dynamic_atexit_destructor_for__OwnedHWinEventHook_GamingOverlayExperienceManager_--m_eventHookO.c)
 * Callees:
 *     ?clear@?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x18000D9EC (-clear@-$list@U-$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V-$allocato.c)
 */

void __fastcall std::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>::~unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>(
        std::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *> *this)
{
  std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>> *Myfirst; // rcx

  Myfirst = (std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>> *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._Vec._Myfirst;
  if ( OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._Vec._Myfirst )
  {
    operator delete(OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._Vec._Myfirst);
    OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._Vec._Myend = 0LL;
    *(_OWORD *)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._Vec._Myfirst = 0LL;
  }
  std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::clear(Myfirst);
  operator delete(OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead);
}
