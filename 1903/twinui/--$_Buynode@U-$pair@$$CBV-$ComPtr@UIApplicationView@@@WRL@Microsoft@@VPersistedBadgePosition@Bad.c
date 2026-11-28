/*
 * XREFs of ??$_Buynode@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@?$_List_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@@Z @ 0x180202508
 * Callers:
 *     ??$_Insert@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@U_Nil@1@@Z @ 0x180202924 (--$_Insert@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@Badg.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@2@PEAU32@0@Z @ 0x1801A2F90 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
BadgeWindowPositionCache::PersistedBadgePosition *__fastcall std::_List_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>(
        std::_List_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> *this,
        std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *_Next,
        std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *_Prev,
        std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> *_V0)
{
  Microsoft::WRL::ComPtr<IImmersiveApplication> *v5; // rax
  BadgeWindowPositionCache::PersistedBadgePosition *v6; // rdi
  std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *_Pnode; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::WRL::ComPtr<IImmersiveApplication> *)std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,EventRegistrationToken>>>::_Buynode0(
                                                          (std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const ,EventRegistrationToken>> > *)this,
                                                          _Next,
                                                          _Prev);
  v6 = (BadgeWindowPositionCache::PersistedBadgePosition *)v5;
  _Pnode = (std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *)v5;
  try
  {
    v5[2].ptr_ = (IImmersiveApplication *)_V0->first.ptr_;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v5 + 2);
    v6[3] = _V0->second;
  }
  catch ( ... )
  {
    operator delete(_Pnode);
    throw;
  }
  return v6;
}
