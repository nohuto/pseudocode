/*
 * XREFs of ?at@?$unordered_map@_KUTargetWindowContext@GamingOverlayExperienceManager@@U?$hash@_K@std@@U?$equal_to@_K@4@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@@std@@QEAAAEAUTargetWindowContext@GamingOverlayExperienceManager@@AEB_K@Z @ 0x1801CE8F0
 * Callers:
 *     ?WinEventProc@GamingOverlayExperienceManager@@AEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801CD5C0 (-WinEventProc@GamingOverlayExperienceManager@@AEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180058788 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEB_K@Z @ 0x180097734 (-_Hashval@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uha.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1801CDEC4 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 */

__int64 __fastcall std::unordered_map<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>::at(
        __int64 *a1,
        const unsigned __int8 *a2)
{
  unsigned __int64 v4; // r11
  _QWORD *v5; // rax
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Hashval(
         (__int64)a1,
         a2);
  while ( 1 )
  {
    v5 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
           a1,
           &v9,
           v4);
    if ( v6 == *v5 )
      break;
    if ( *(_QWORD *)(v6 + 16) == *(_QWORD *)a2 )
    {
      v7 = *a1;
      goto LABEL_6;
    }
  }
  v6 = *a1;
  v7 = *a1;
LABEL_6:
  if ( v6 == v7 )
    std::_Xout_of_range("invalid unordered_map<K, T> key");
  return v6 + 24;
}
