/*
 * XREFs of ??1?$pair@HVCComBSTR@ATL@@@std@@QEAA@XZ @ 0x1800C8B30
 * Callers:
 *     _std::_Uninit_move_std::pair_int_ATL::CComBSTR______ptr64_std::pair_int_ATL::CComBSTR______ptr64_std::allocator_std::pair_int_ATL::CComBSTR____std::pair_int_ATL::CComBSTR____::_1_::catch$1 @ 0x1800C87CE (_std--_Uninit_move_std--pair_int_ATL--CComBSTR______ptr64_std--pair_int_ATL--CComBSTR______ptr64.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal_::_1_::dtor$9 @ 0x1800CAC79 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveDefaultVoiceInternal_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<int,ATL::CComBSTR>::~pair<int,ATL::CComBSTR>(__int64 a1)
{
  SysFreeString(*(BSTR *)(a1 + 8));
}
