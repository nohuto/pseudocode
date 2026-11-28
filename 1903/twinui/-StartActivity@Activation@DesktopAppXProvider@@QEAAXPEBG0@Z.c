/*
 * XREFs of ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x1801916C0
 * Callers:
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x18018F370 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     CentennialActivationRemovePIIfromFilePath @ 0x1800B9470 (CentennialActivationRemovePIIfromFilePath.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x180114220 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x180192CC8 (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180192E2C (-zInternalStart@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall DesktopAppXProvider::Activation::StartActivity(
        DesktopAppXProvider::Activation *this,
        const wchar_t *applicationUserModelId,
        const wchar_t *packageRelativeExecutable)
{
  wil::details::static_lazy<DesktopAppXProvider> *v6; // rcx
  DesktopAppXProvider *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rsi
  const wchar_t *v9; // rax
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // r8
  const _GUID *v11; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+40h] [rbp-88h] BYREF

  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v7 = wil::details::static_lazy<DesktopAppXProvider>::get(
         v6,
         (void (__fastcall *)())lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_);
  m_providerHandle = v7->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
    _TlgData[2].Size = 8;
    _TlgData[3].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[3].Size = 4;
    _TlgData[3].Ptr = (unsigned __int64)&CurrentThreadId;
    TlgCreateWsz(&_TlgData[4], applicationUserModelId);
    if ( packageRelativeExecutable )
      v9 = CentennialActivationRemovePIIfromFilePath(packageRelativeExecutable);
    else
      v9 = 0LL;
    TlgCreateWsz(&_TlgData[5], v9);
    m_pActivityData = this->m_pActivityData;
    if ( !m_pActivityData->m_HasRelatedId || _TlgGuidIsZero(&m_pActivityData->m_CapturedRelatedId) )
      v11 = 0LL;
    TlgWrite(m_providerHandle, (char *)&TlgEvent_143._TlgChannel, &m_pActivityData->m_Id, v11, 6u, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
