/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@XZ @ 0x1801A0738
 * Callers:
 *     _ModalWindowExperienceManager::_FindViewInfoByFrame_::_1_::dtor$0 @ 0x1800DE1D6 (_ModalWindowExperienceManager--_FindViewInfoByFrame_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$3 @ 0x1801A2E1D (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_FindViewPosition_::_1_::dtor$0 @ 0x1802D369E (_ModalWindowExperienceManager--_FindViewPosition_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        std::pair<__int64,std::shared_ptr<ViewInfoAuto> > *this)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->second._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
}
