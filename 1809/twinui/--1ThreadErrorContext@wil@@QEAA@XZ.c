/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x180108E5C
 * Callers:
 *     _CInputDialExperienceManager::FindApplicationController_::_1_::dtor$0 @ 0x18025C2F1 (_CInputDialExperienceManager--FindApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SetApplicationController_::_1_::dtor$0 @ 0x18025FA10 (_CInputDialExperienceManager--SetApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SuppressMenu_::_1_::dtor$0 @ 0x1802616BF (_CInputDialExperienceManager--SuppressMenu_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
