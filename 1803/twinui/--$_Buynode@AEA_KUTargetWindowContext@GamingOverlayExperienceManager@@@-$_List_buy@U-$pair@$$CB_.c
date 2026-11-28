/*
 * XREFs of ??$_Buynode@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_List_buy@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PEAX@1@PEAU21@0AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x1801C61C8
 * Callers:
 *     ??$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x1801C7170 (--$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$_Hash@V-$_Umap_traits@_K.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@2@PEAU32@0@Z @ 0x1801CDE4C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@s.c)
 */

__int64 __fastcall std::_List_buy<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::_Buynode<unsigned __int64 &,GamingOverlayExperienceManager::TargetWindowContext>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 result; // rax

  result = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>>::_Buynode0(a1);
  try
  {
    *(_QWORD *)(result + 16) = *a4;
    *(_QWORD *)(result + 24) = 0LL;
    *(_QWORD *)(result + 32) = 0LL;
    *(_QWORD *)(result + 40) = 0LL;
    *(_QWORD *)(result + 24) = *(_QWORD *)a5;
    *(_QWORD *)(result + 32) = *(_QWORD *)(a5 + 8);
    *(_QWORD *)(result + 40) = *(_QWORD *)(a5 + 16);
    *(_QWORD *)a5 = 0LL;
    *(_QWORD *)(a5 + 8) = 0LL;
    *(_QWORD *)(a5 + 16) = 0LL;
    *(_BYTE *)(result + 48) = *(_BYTE *)(a5 + 24);
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
