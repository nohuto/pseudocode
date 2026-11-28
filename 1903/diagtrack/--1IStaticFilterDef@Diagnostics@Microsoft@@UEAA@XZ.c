/*
 * XREFs of ??1IStaticFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180166EE8
 * Callers:
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef_::_1_::dtor$0 @ 0x18016F46E (_Microsoft--Diagnostics--RegistryKeyFilterDef--RegistryKeyFilterDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::ServiceStatusFilterDef_::_1_::dtor$0 @ 0x180171931 (_Microsoft--Diagnostics--ServiceStatusFilterDef--ServiceStatusFilterDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$0 @ 0x180172938 (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::TelemetryProtocolFilterDef_::_1_::dtor$0 @ 0x1801752F4 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--TelemetryProtocolFilterDef_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStaticFilterDef::~IStaticFilterDef(
        Microsoft::Diagnostics::IStaticFilterDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 24);
}
