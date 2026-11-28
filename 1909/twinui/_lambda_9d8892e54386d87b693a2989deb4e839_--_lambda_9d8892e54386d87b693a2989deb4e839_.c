/*
 * XREFs of _lambda_9d8892e54386d87b693a2989deb4e839_::_lambda_9d8892e54386d87b693a2989deb4e839_ @ 0x1803C3100
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803C34F4 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ??0?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x180019B74 (--0-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x18001C110 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18001E87C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTransferBrokerFetchHandler@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801141E8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTran.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1803C3370 (--4-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 */

__int64 __fastcall lambda_9d8892e54386d87b693a2989deb4e839_::_lambda_9d8892e54386d87b693a2989deb4e839_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v6; // rcx

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a2 + 8) = 1;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_BYTE *)(a3 + 8) = 1;
  v6 = *a4;
  *(_QWORD *)(a1 + 32) = *a4;
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDataTransferBrokerFetchHandler>::InternalAddRef(
      v6,
      (volatile int *)a2);
  wil::details::IFailureCallback::IFailureCallback((wil::details::IFailureCallback *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = &wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a1 + 48),
    (struct wil::details::IFailureCallback *)(a1 + 40),
    0LL,
    1);
  *(_QWORD *)(a1 + 88) = a1 + 96;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 96,
    0LL);
  *(_QWORD *)(a1 + 344) = 0LL;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1 + 40,
    a5);
  *(_QWORD *)(a1 + 40) = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  return a1;
}
