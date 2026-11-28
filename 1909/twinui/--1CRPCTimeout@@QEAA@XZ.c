/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x18012ADCC
 * Callers:
 *     __lambda_06bba59364bb1426216acabb19b819b9_::operator()_::_1_::dtor$0 @ 0x180133EBB (__lambda_06bba59364bb1426216acabb19b819b9_--operator()_--_1_--dtor$0.c)
 *     __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::dtor$19 @ 0x180134FBF (__lambda_29e748752007521b1953b2222a783f11_--operator()_--_1_--dtor$19.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x180138789 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x1801387AD (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$2 @ 0x18013899A (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$2.c)
 *     __lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator()_::_1_::dtor$0 @ 0x180208477 (__lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x180208BB6 (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     __lambda_dd684cc4a91793ef3c7a2808d80a29fb_::operator()_::_1_::dtor$3 @ 0x18028ED11 (__lambda_dd684cc4a91793ef3c7a2808d80a29fb_--operator()_--_1_--dtor$3.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$2 @ 0x1802D9CDF (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
