/*
 * XREFs of _lambda_9538244729f8296114e3973c16f93e07_::__lambda_9538244729f8296114e3973c16f93e07_ @ 0x1800BB4EC
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_9538244729f8296114e3973c16f93e07_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800BD440 (--_G-$CTaskWrapper@V_lambda_9538244729f8296114e3973c16f93e07_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x1800BD700 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$10 @ 0x1800BDD00 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$10.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C0B00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_1800C0B00.c)
 */

void __fastcall lambda_9538244729f8296114e3973c16f93e07_::__lambda_9538244729f8296114e3973c16f93e07_(__int64 *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 7);
  v2 = (std::_Ref_count_base *)a1[6];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[4];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = a1[1];
  if ( v4 )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v4);
  }
}
