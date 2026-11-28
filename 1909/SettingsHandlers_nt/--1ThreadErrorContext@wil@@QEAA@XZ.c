/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D5A84
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::DeleteTheme_::_1_::dtor$3 @ 0x18017B3EB (_SystemSettings--Personalization--ThemeHelper--DeleteTheme_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry_::_1_::dtor$1 @ 0x18017BEB5 (_SystemSettings--Personalization--ThemeHelper--GetDetailsForTelemetry_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonDeinit_::_1_::dtor$0 @ 0x18017D3EF (_SystemSettings--Personalization--ThemeHelper--OnSingletonDeinit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonInit_::_1_::dtor$0 @ 0x18017D591 (_SystemSettings--Personalization--ThemeHelper--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener_::_1_::dtor$0 @ 0x180180408 (_SystemSettings--Personalization--ThemeHelper--WndProcThemeChangeListener_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
