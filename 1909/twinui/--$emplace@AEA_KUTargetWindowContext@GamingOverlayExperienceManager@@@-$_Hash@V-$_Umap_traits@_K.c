/*
 * XREFs of ??$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x18024A5A4
 * Callers:
 *     ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180255DCC (-WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_List_buy@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PEAX@1@PEAU21@0AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x180248D58 (--$_Buynode@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$_List_buy@U-$pair@$$CB_.c)
 *     ??$_Insert@AEAU?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@1@@Z @ 0x180248E38 (--$_Insert@AEAU-$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V-$_List_.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::emplace<unsigned __int64 &,GamingOverlayExperienceManager::TargetWindowContext>(
        float *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // rsi
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v6 = **(_QWORD **)a1;
  v7 = std::_List_buy<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::_Buynode<unsigned __int64 &,GamingOverlayExperienceManager::TargetWindowContext>(
         (__int64)a1,
         (_QWORD *)v6,
         *(_QWORD **)(v6 + 8),
         a3,
         a4);
  v8 = *((_QWORD *)a1 + 1);
  if ( v8 == 0x492492492492491LL )
    std::_Xlength_error("list<T> too long");
  *((_QWORD *)a1 + 1) = v8 + 1;
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)v7[1] = v7;
  std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Insert<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>(
    a1,
    a2,
    (_QWORD *)(**(_QWORD **)a1 + 16LL),
    **(__int64 ***)a1);
  return a2;
}
