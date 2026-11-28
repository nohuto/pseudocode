/*
 * XREFs of ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800A7420
 * Callers:
 *     ?Split@LaunchUri@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1800A42F4 (-Split@LaunchUri@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197_ @ 0x1800A4348 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--_lambda_debac5d2ce5babf63d9cdf85d005e197_.c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f__0 @ 0x180153970 (_lambda_c8af12777bbc5017049b37468aff7f9f_--_lambda_c8af12777bbc5017049b37468aff7f9f__0.c)
 *     ?Split@LaunchFiles@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x180160944 (-Split@LaunchFiles@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180087EFC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??4?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1800A74D4 (--4-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        const wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *other)
{
  this->__vftable = (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(&this->m_callbackHolder, this, 0LL, 1);
  this->m_pActivityData = &this->m_activityData;
  this->m_activityData.m_State = Created;
  this->m_activityData.m_HasRelatedId = 0;
  this->m_activityData.m_callContext.contextId = 0;
  this->m_activityData.m_callContext.contextName = 0LL;
  this->m_activityData.m_callContext.contextMessage = 0LL;
  this->m_activityData.m_callContext.m_ownsMessage = 0;
  this->m_activityData.m_result = 0;
  this->m_activityData.m_stopCountExpected = 1;
  this->m_activityData.m_failure.m_spStrings.m_pCopy = 0LL;
  this->m_activityData.m_failure.m_spStrings.m_size = 0LL;
  memset_0(&this->m_activityData.m_failure, 0, 0x90uLL);
  this->m_activityData.m_lock.m_lock.Ptr = 0LL;
  this->m_sharedActivityData.m_pCopy = 0LL;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    other);
}
