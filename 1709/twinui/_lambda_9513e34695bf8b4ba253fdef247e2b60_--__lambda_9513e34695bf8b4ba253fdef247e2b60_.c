/*
 * XREFs of _lambda_9513e34695bf8b4ba253fdef247e2b60_::__lambda_9513e34695bf8b4ba253fdef247e2b60_ @ 0x1803F5474
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_9513e34695bf8b4ba253fdef247e2b60_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803F55B0 (--_E-$CTaskWrapper@V_lambda_9513e34695bf8b4ba253fdef247e2b60_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803F5620 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180184D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_180184D60.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x1803F3BF0 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 */

HRESULT __fastcall lambda_9513e34695bf8b4ba253fdef247e2b60_::__lambda_9513e34695bf8b4ba253fdef247e2b60_(__int64 a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *v2; // rcx
  HRESULT result; // eax

  SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke((SoftLandingTelemetry::NotificationInvoke *)(a1 + 40));
  v2 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> **)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release(v2);
  }
  WindowsDeleteString(*(HSTRING *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  result = WindowsDeleteString(*(HSTRING *)a1);
  *(_QWORD *)a1 = 0LL;
  return result;
}
