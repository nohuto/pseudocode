/*
 * XREFs of ??1IStaticFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801615A4
 * Callers:
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef_::_1_::dtor$0 @ 0x18016962E (_Microsoft--Diagnostics--RegistryKeyFilterDef--RegistryKeyFilterDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::ServiceStatusFilterDef_::_1_::dtor$0 @ 0x18016B609 (_Microsoft--Diagnostics--ServiceStatusFilterDef--ServiceStatusFilterDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$0 @ 0x18016C580 (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::TelemetryProtocolFilterDef_::_1_::dtor$0 @ 0x18016ED54 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--TelemetryProtocolFilterDef_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStaticFilterDef::~IStaticFilterDef(
        Microsoft::Diagnostics::IStaticFilterDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 24);
}
