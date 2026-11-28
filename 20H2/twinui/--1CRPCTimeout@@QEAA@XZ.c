/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x18012C5F4
 * Callers:
 *     _CKeyboardOcclusionMitigation::_MitigateWindow_::_1_::dtor$2 @ 0x1800DDE23 (_CKeyboardOcclusionMitigation--_MitigateWindow_--_1_--dtor$2.c)
 *     __lambda_4d4270277251cc850a47235fb7e5fa94_::operator()_::_1_::dtor$0 @ 0x180135DDC (__lambda_4d4270277251cc850a47235fb7e5fa94_--operator()_--_1_--dtor$0.c)
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$19 @ 0x180136EE6 (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$19.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x18013A24A (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x18013A26E (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$2 @ 0x18013A45B (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$2.c)
 *     __lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator()_::_1_::dtor$0 @ 0x1801ECFC4 (__lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x1801ED754 (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     __lambda_febbaeedf811a54b148b08559d2df5df_::operator()_::_1_::dtor$3 @ 0x18025BB58 (__lambda_febbaeedf811a54b148b08559d2df5df_--operator()_--_1_--dtor$3.c)
 *     _CKeyboardOcclusionMitigation::_RestorePreviousWindowState_::_1_::dtor$0 @ 0x1802776C3 (_CKeyboardOcclusionMitigation--_RestorePreviousWindowState_--_1_--dtor$0.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$2 @ 0x1802AAEE0 (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
