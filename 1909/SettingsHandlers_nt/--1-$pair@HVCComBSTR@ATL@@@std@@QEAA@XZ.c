/*
 * XREFs of ??1?$pair@HVCComBSTR@ATL@@@std@@QEAA@XZ @ 0x1800E5CC4
 * Callers:
 *     _std::_Uninit_move_std::pair_int_ATL::CComBSTR____std::pair_int_ATL::CComBSTR____std::allocator_std::pair_int_ATL::CComBSTR____std::pair_int_ATL::CComBSTR____::_1_::catch$1 @ 0x1800E5ABE (_std--_Uninit_move_std--pair_int_ATL--CComBSTR____std--pair_int_ATL--CComBSTR____std--allocator_.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal_::_1_::dtor$9 @ 0x1800E7CA9 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveDefaultVoiceInternal_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<int,ATL::CComBSTR>::~pair<int,ATL::CComBSTR>(__int64 a1)
{
  SysFreeString(*(BSTR *)(a1 + 8));
}
