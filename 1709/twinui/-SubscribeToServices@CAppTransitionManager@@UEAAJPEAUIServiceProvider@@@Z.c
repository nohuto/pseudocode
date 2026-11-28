/*
 * XREFs of ?SubscribeToServices@CAppTransitionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009D670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::SubscribeToServices(
        CAppTransitionManager *this,
        IServiceProvider *pServiceProvider)
{
  void **p_LockSemaphore; // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_LockSemaphore = &this->_cs.LockSemaphore;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_cs.LockSemaphore);
  v5 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         p_LockSemaphore);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x28u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spIAMSafeCallout);
  v6 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&this->_spIAMSafeCallout);
  if ( v6 < 0 )
  {
    v8 = 42;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v6);
    return 0LL;
  }
  v6 = this->_spIAMSafeCallout.ptr_->IsApplicationRunningSafe(
         this->_spIAMSafeCallout.ptr_,
         (IImmersiveApplication *)((unsigned __int64)&this->gap50 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._animationPassState.fHasForegroundRudeWindow >> 64)),
         &this->_animationPassState.rcWorkArea.right);
  if ( v6 < 0 )
  {
    v8 = 44;
    goto LABEL_8;
  }
  return 0LL;
}
