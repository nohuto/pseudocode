/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@@Z @ 0x1801910B4
 * Callers:
 *     _std::_Hash_std::_Umap_traits_Microsoft::WRL::ComPtr_IApplicationView__BadgeWindowPositionCache::PersistedBadgePosition_std::_Uhash_compare_Microsoft::WRL::ComPtr_IApplicationView__std::hash_Microsoft::WRL::ComPtr_IApplicationView____std::equal_to_Microsoft::WRL::ComPtr_IApplicationView______std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition____0___::_Insert_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition__________::_1_::catch$0 @ 0x18018FBED (_std--_Hash_std--_Umap_traits_Microsoft--WRL--ComPtr_IApplicationView__BadgeWindowP_ea_18018FBED.c)
 *     _std::_Hash_std::_Umap_traits_Microsoft::WRL::ComPtr_IApplicationView__BadgeWindowPositionCache::PersistedBadgePosition_std::_Uhash_compare_Microsoft::WRL::ComPtr_IApplicationView__std::hash_Microsoft::WRL::ComPtr_IApplicationView____std::equal_to_Microsoft::WRL::ComPtr_IApplicationView______std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition____0___::_Insert_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition__std::_Nil__::_1_::catch$0 @ 0x18018FF5C (_std--_Hash_std--_Umap_traits_Microsoft--WRL--ComPtr_IApplicationView__BadgeWindowP_ea_18018FF5C.c)
 *     ?ViewDestroyed@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@@Z @ 0x180190AD0 (-ViewDestroyed@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180190CF4 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePo.c)
 *     ?erase@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@@Z @ 0x1801911BC (-erase@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax

  v6 = std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Hashval(
         (__int64)a1,
         a3 + 2);
  v7 = a1[2];
  v8 = 2 * v6;
  if ( *(_QWORD **)(v7 + 16 * v6 + 8) == a3 )
  {
    if ( *(_QWORD **)(v7 + 16 * v6) == a3 )
    {
      *(_QWORD *)(v7 + 16 * v6) = *a1;
      v7 = a1[2];
      v9 = *a1;
    }
    else
    {
      v9 = a3[1];
    }
    *(_QWORD *)(v7 + 8 * v8 + 8) = v9;
  }
  else if ( *(_QWORD **)(v7 + 16 * v6) == a3 )
  {
    *(_QWORD *)(v7 + 16 * v6) = *a3;
  }
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::erase(
    a1,
    a2,
    a3);
  return a2;
}
