/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x180108E14
 * Callers:
 *     __lambda_dd395a8e0e4d0f6efe28bb9e595aea84_::operator()_::_1_::dtor$3 @ 0x1800AAEB2 (__lambda_dd395a8e0e4d0f6efe28bb9e595aea84_--operator()_--_1_--dtor$3.c)
 *     __lambda_9538244729f8296114e3973c16f93e07_::operator()_::_1_::dtor$18 @ 0x18011306E (__lambda_9538244729f8296114e3973c16f93e07_--operator()_--_1_--dtor$18.c)
 *     __lambda_9b00b14829a15d785641019299745293_::operator()_::_1_::dtor$0 @ 0x18011315F (__lambda_9b00b14829a15d785641019299745293_--operator()_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x180116169 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x18011618D (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$2 @ 0x18011637A (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$2.c)
 *     __lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator()_::_1_::dtor$0 @ 0x1801F0407 (__lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x1801F0A52 (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$2 @ 0x1802BCFCC (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
