/*
 * XREFs of ?GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025AC00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?clear@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ @ 0x180150898 (-clear@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ.c)
 *     ?erase@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@0@Z @ 0x180150D38 (-erase@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAA-AV-$_V.c)
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_6832e287dcdd2bd8fc7b6a11c79d1846___ @ 0x18025A2D0 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CHX_MTF_DS_ea_18025A2D0.c)
 */

__int64 __fastcall CHX_MTF_DS::UDPEngine::GetAllVisibleEntries(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  std::vector<CHX_MTF_DS::UDPEntry>::clear((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **)a2);
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2) )
  {
    std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_6832e287dcdd2bd8fc7b6a11c79d1846___(
      &v5,
      *(_QWORD *)a2,
      *(_QWORD *)(a2 + 8));
    std::vector<CHX_MTF_DS::UDPEntry>::erase(
      (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **)a2,
      &v5,
      v5,
      *(_QWORD *)(a2 + 8));
  }
  return (*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) / 120LL;
}
