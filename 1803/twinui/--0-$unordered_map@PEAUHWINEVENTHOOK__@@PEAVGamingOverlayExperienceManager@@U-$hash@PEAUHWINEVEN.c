/*
 * XREFs of ??0?$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x180040F38
 * Callers:
 *     _dynamic_initializer_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwners__ @ 0x180004470 (_dynamic_initializer_for__OwnedHWinEventHook_GamingOverlayExperienceManager_--m_eventHookOwners_.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAAX_K@Z @ 0x180040FB0 (-_Init@-$_Hash@V-$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V-$_Uhas.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800410F0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayE.c)
 */

// Hidden C++ exception states: #wind=2
__int128 *__fastcall std::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>(
        __int64 a1)
{
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners = 0LL;
  *(_QWORD *)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners = std::_List_alloc<0,std::_List_base_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>>::_Buynode0(
                                                                                        a1,
                                                                                        0LL,
                                                                                        0LL);
  xmmword_18055B150 = 0LL;
  qword_18055B160 = 0LL;
  dword_18055B178 = LODWORD(FLOAT_1_0);
  std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::_Init(
    &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
    8LL);
  return &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
}
