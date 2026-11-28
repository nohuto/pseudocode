/*
 * XREFs of ??1TelemetryDetails@Personalization@SystemSettings@@QEAA@XZ @ 0x18016E978
 * Callers:
 *     _SystemSettings::Personalization::ThemeSave::Invoke_::_1_::dtor$1 @ 0x180170074 (_SystemSettings--Personalization--ThemeSave--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeAction::SetProperty_::_1_::dtor$1 @ 0x180171DD7 (_SystemSettings--Personalization--ThemeAction--SetProperty_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::Personalization::TelemetryDetails::~TelemetryDetails(OLECHAR **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(this);
}
