/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x18012A00C
 * Callers:
 *     __lambda_06bba59364bb1426216acabb19b819b9_::operator()_::_1_::dtor$0 @ 0x180132FAB (__lambda_06bba59364bb1426216acabb19b819b9_--operator()_--_1_--dtor$0.c)
 *     __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::dtor$19 @ 0x18013412B (__lambda_29e748752007521b1953b2222a783f11_--operator()_--_1_--dtor$19.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x1801378E9 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x18013790D (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$2 @ 0x180137AFA (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$2.c)
 *     __lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator()_::_1_::dtor$0 @ 0x180208803 (__lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x180208F46 (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     __lambda_dd684cc4a91793ef3c7a2808d80a29fb_::operator()_::_1_::dtor$3 @ 0x18028FF31 (__lambda_dd684cc4a91793ef3c7a2808d80a29fb_--operator()_--_1_--dtor$3.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$2 @ 0x1802DACCF (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
