/*
 * XREFs of ??1critical_section_impl@details@pplx@@QEAA@XZ @ 0x18001C46C
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x18001BB10 (--1_Init_locks@std@@QEAA@XZ.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfileSetting::CLanguageInstalledProfileSetting_::_1_::dtor$1 @ 0x18003FD57 (_SystemSettings--DataModel--CLanguageInstalledProfileSetting--CLanguageInstalledPro_ea_18003FD57.c)
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$2 @ 0x18015394B (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$4 @ 0x18018CA63 (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$4.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$1 @ 0x18022C455 (_CWcmListener--CWcmListener_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall pplx::details::critical_section_impl::~critical_section_impl(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
