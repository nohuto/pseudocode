/*
 * XREFs of ??1IStaticFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012A514
 * Callers:
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$0 @ 0x1802ABC5F (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$0.c)
 *     _std::make_shared_Microsoft::Diagnostics::TelemetryProtocolFilterDef__::_1_::dtor$2 @ 0x1802ABD43 (_std--make_shared_Microsoft--Diagnostics--TelemetryProtocolFilterDef__--_1_--dtor$2.c)
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::ServiceStatusFilterDef_::_Ref_count_obj_Microsoft::Diagnostics::ServiceStatusFilterDef____::_1_::dtor$0 @ 0x1802C26BF (_std--_Ref_count_obj_Microsoft--Diagnostics--ServiceStatusFilterDef_--_Ref_count_obj_Microsoft--.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStaticFilterDef::~IStaticFilterDef(char **this)
{
  *this = (char *)&Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate(this + 3);
}
