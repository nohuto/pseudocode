/*
 * XREFs of ??$_Buynode@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_List_buy@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PEAX@1@PEAU21@0AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x18022CBAC
 * Callers:
 *     ??$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x18022E498 (--$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$_Hash@V-$_Umap_traits@_K.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x180091F94 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_KUTargetWindowContext@GamingOverla.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::_Buynode<unsigned __int64 &,GamingOverlayExperienceManager::TargetWindowContext>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5)
{
  _QWORD *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>::_Buynode0(
             a1,
             a2,
             a3);
  result[2] = *a4;
  result[3] = 0LL;
  result[4] = 0LL;
  result[5] = 0LL;
  result[3] = *(_QWORD *)a5;
  result[4] = *(_QWORD *)(a5 + 8);
  result[5] = *(_QWORD *)(a5 + 16);
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *((_BYTE *)result + 48) = *(_BYTE *)(a5 + 24);
  return result;
}
