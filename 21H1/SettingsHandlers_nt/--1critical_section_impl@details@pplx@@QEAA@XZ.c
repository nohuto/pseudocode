/*
 * XREFs of ??1critical_section_impl@details@pplx@@QEAA@XZ @ 0x1800158F8
 * Callers:
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$19 @ 0x18024A9EA (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_18024A9EA.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$4 @ 0x18024CA21 (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$4.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$1 @ 0x180255FDE (_CWcmListener--CWcmListener_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall pplx::details::critical_section_impl::~critical_section_impl(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
