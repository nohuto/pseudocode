/*
 * XREFs of ??1IStaticFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180133D34
 * Callers:
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$0 @ 0x1802AA83C (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$0.c)
 *     _std::make_shared_Microsoft::Diagnostics::TelemetryProtocolFilterDef__::_1_::dtor$2 @ 0x1802AA8F4 (_std--make_shared_Microsoft--Diagnostics--TelemetryProtocolFilterDef__--_1_--dtor$2.c)
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::ServiceStatusFilterDef_::_Ref_count_obj_Microsoft::Diagnostics::ServiceStatusFilterDef____::_1_::dtor$0 @ 0x1802BFEE6 (_std--_Ref_count_obj_Microsoft--Diagnostics--ServiceStatusFilterDef_--_Ref_count_obj_Microsoft--.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStaticFilterDef::~IStaticFilterDef(
        Microsoft::Diagnostics::IStaticFilterDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 24);
}
