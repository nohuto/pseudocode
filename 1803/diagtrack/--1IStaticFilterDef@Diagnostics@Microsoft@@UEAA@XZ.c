/*
 * XREFs of ??1IStaticFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011E0F0
 * Callers:
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef_::_1_::dtor$0 @ 0x1801249A5 (_Microsoft--Diagnostics--RegistryKeyFilterDef--RegistryKeyFilterDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::ServiceStatusFilterDef_::_1_::dtor$0 @ 0x180126387 (_Microsoft--Diagnostics--ServiceStatusFilterDef--ServiceStatusFilterDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$0 @ 0x18012706F (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::TelemetryProtocolFilterDef_::_1_::dtor$0 @ 0x18012902B (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--TelemetryProtocolFilterDef_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStaticFilterDef::~IStaticFilterDef(
        Microsoft::Diagnostics::IStaticFilterDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
