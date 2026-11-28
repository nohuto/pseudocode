/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004B46C
 * Callers:
 *     _SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_1_::dtor$0 @ 0x180247F22 (_SystemSettings--Accessibility--BrailleDriverSwitcher--ThreadProc_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::GetValue_::_1_::dtor$0 @ 0x180250B0F (_SystemSettings--Personalization--CLockScreenBackground--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::SetValue_::_1_::dtor$0 @ 0x180250B33 (_SystemSettings--Personalization--CLockScreenBackground--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::GetHistory_::_1_::dtor$0 @ 0x180250B7B (_SystemSettings--Personalization--CLockScreenBackground--GetHistory_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
    LeaveCriticalSection(v1);
}
