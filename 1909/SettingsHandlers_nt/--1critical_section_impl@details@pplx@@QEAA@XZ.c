/*
 * XREFs of ??1critical_section_impl@details@pplx@@QEAA@XZ @ 0x1800AF3D8
 * Callers:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180121EF0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$2 @ 0x180142D71 (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$4 @ 0x18015FB1E (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$4.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$1 @ 0x1801FE475 (_CWcmListener--CWcmListener_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall pplx::details::critical_section_impl::~critical_section_impl(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
