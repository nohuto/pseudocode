/*
 * XREFs of ??1?$pair@HVCComBSTR@ATL@@@std@@QEAA@XZ @ 0x180074F18
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal_::_1_::dtor$9 @ 0x18024484F (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveDefaultVoiceInternal_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<int,ATL::CComBSTR>::~pair<int,ATL::CComBSTR>(__int64 a1)
{
  SysFreeString(*(BSTR *)(a1 + 8));
}
