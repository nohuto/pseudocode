/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x180129E20
 * Callers:
 *     _CKeyboardOcclusionMitigation::_MitigateWindow_::_1_::dtor$2 @ 0x1800DA943 (_CKeyboardOcclusionMitigation--_MitigateWindow_--_1_--dtor$2.c)
 *     __lambda_4d4270277251cc850a47235fb7e5fa94_::operator()_::_1_::dtor$0 @ 0x1801335FC (__lambda_4d4270277251cc850a47235fb7e5fa94_--operator()_--_1_--dtor$0.c)
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$19 @ 0x180134706 (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$19.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x180137A6A (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x180137A8E (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$2 @ 0x180137C7B (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$2.c)
 *     __lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator()_::_1_::dtor$0 @ 0x1801EAA04 (__lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x1801EB194 (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     __lambda_febbaeedf811a54b148b08559d2df5df_::operator()_::_1_::dtor$3 @ 0x18025AF5C (__lambda_febbaeedf811a54b148b08559d2df5df_--operator()_--_1_--dtor$3.c)
 *     _CKeyboardOcclusionMitigation::_RestorePreviousWindowState_::_1_::dtor$0 @ 0x180276B63 (_CKeyboardOcclusionMitigation--_RestorePreviousWindowState_--_1_--dtor$0.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$2 @ 0x1802AA380 (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
