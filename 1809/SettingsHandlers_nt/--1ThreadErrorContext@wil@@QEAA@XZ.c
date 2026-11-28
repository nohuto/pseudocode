/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x180114D54
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::DeleteTheme_::_1_::dtor$3 @ 0x1801A4C49 (_SystemSettings--Personalization--ThemeHelper--DeleteTheme_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry_::_1_::dtor$1 @ 0x1801A5741 (_SystemSettings--Personalization--ThemeHelper--GetDetailsForTelemetry_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonDeinit_::_1_::dtor$0 @ 0x1801A654F (_SystemSettings--Personalization--ThemeHelper--OnSingletonDeinit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonInit_::_1_::dtor$0 @ 0x1801A671F (_SystemSettings--Personalization--ThemeHelper--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener_::_1_::dtor$0 @ 0x1801A8ABC (_SystemSettings--Personalization--ThemeHelper--WndProcThemeChangeListener_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
