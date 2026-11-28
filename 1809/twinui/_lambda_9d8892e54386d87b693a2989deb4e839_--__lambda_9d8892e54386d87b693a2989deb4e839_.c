/*
 * XREFs of _lambda_9d8892e54386d87b693a2989deb4e839_::__lambda_9d8892e54386d87b693a2989deb4e839_ @ 0x1803A4F14
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_9d8892e54386d87b693a2989deb4e839_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803A5070 (--_E-$CTaskWrapper@V_lambda_9d8892e54386d87b693a2989deb4e839_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803A50F4 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800763D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x1803A34E4 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 */

HRESULT __fastcall lambda_9d8892e54386d87b693a2989deb4e839_::__lambda_9d8892e54386d87b693a2989deb4e839_(__int64 a1)
{
  volatile int *v2; // rdx
  __int64 v3; // rcx
  HRESULT result; // eax

  SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke((SoftLandingTelemetry::NotificationInvoke *)(a1 + 40));
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
      v3,
      v2);
  }
  WindowsDeleteString(*(HSTRING *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  result = WindowsDeleteString(*(HSTRING *)a1);
  *(_QWORD *)a1 = 0LL;
  return result;
}
