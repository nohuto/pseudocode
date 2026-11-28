/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@XZ @ 0x18012EC7C
 * Callers:
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$3 @ 0x1801326E6 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$3.c)
 *     _std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd____::_1_::dtor$0 @ 0x18023BA16 (_std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_std--pair___.c)
 *     _ModalWindowExperienceManager::WorkAreaChanged_::_1_::dtor$1 @ 0x1802474ED (_ModalWindowExperienceManager--WorkAreaChanged_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::_FindViewPosition_::_1_::dtor$0 @ 0x180248822 (_ModalWindowExperienceManager--_FindViewPosition_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
