/*
 * XREFs of ?GetOwner@?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@SAPEAVGamingOverlayExperienceManager@@PEAUHWINEVENTHOOK__@@@Z @ 0x18024FB60
 * Callers:
 *     ?StaticWinEventProc@GamingOverlayExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180255540 (-StaticWinEventProc@GamingOverlayExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800B0FE4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1801A1920 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEB_K@Z @ 0x180256824 (-_Hashval@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uha.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OwnedHWinEventHook<GamingOverlayExperienceManager>::GetOwner(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+58h] [rbp+10h]
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h]

  v8 = a1;
  EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
  lpCriticalSection = &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS;
  try
  {
    v4 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Hashval(
           &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
           &v8);
    while ( 1 )
    {
      v2 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
             &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
             &v10,
             v4);
      if ( v3 == *v2 )
        break;
      if ( *(_QWORD *)(v3 + 16) == a1 )
      {
        v11 = v3;
        v5 = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
        goto LABEL_6;
      }
    }
    v5 = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
    v3 = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
LABEL_6:
    if ( v3 == v5 )
      std::_Xout_of_range("invalid unordered_map<K, T> key");
    v6 = *(_QWORD *)(v3 + 24);
  }
  catch ( ... )
  {
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    return 0LL;
  }
  if ( &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS )
    LeaveCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
  return v6;
}
