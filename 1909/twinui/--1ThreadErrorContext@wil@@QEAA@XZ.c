/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800BA5FC
 * Callers:
 *     _CInputDialExperienceManager::FindApplicationController_::_1_::dtor$0 @ 0x180277971 (_CInputDialExperienceManager--FindApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SetApplicationController_::_1_::dtor$0 @ 0x18027B4C0 (_CInputDialExperienceManager--SetApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SuppressMenu_::_1_::dtor$0 @ 0x18027D44F (_CInputDialExperienceManager--SuppressMenu_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$5 @ 0x1803517F1 (_TryGetRestrictionAccessHKEY_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
