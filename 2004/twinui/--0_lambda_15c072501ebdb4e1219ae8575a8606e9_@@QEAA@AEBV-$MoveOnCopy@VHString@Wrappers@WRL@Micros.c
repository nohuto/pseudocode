/*
 * XREFs of ??0_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAA@AEBV?$MoveOnCopy@VHString@Wrappers@WRL@Microsoft@@@Internal@Windows@@0AEBV?$ComPtr@VWindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@AEBVNotificationInvoke@SoftLandingTelemetry@@@Z @ 0x18038F700
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18038FB94 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTransferBrokerFetchHandler@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18010E9F4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTran.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18038F854 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_18038F854.c)
 */

__int64 __fastcall _lambda_15c072501ebdb4e1219ae8575a8606e9_::_lambda_15c072501ebdb4e1219ae8575a8606e9_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v5; // rcx

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a2 + 8) = 1;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_BYTE *)(a3 + 8) = 1;
  v5 = *a4;
  *(_QWORD *)(a1 + 32) = *a4;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDataTransferBrokerFetchHandler>::InternalAddRef(
      v5,
      (volatile int *)a2);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  return a1;
}
