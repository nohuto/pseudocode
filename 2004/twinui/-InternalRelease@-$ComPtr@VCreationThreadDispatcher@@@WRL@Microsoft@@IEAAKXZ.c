/*
 * XREFs of ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18008C938
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x180012E78 (CreationThreadDispatcher--RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_453ce49c1e366095238a7912806bcf7a___::_scalar_deleting_destructor_ @ 0x180016DC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_453ce49c1e366095238a7912806bcf7a___--_scala.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180057940 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180058478 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180059AD0 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x18005D1D4 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x18005FA54 (-RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ.c)
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180070568 (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x18008D35C (-RuntimeClassInitialize@BackTracker@@QEAAJXZ.c)
 *     ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x18015DE28 (--1-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18015E034 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x1801D5844 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801D58D0 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ @ 0x1801DC314 (--1EnterpriseChromeServiceProvider@@UEAA@XZ.c)
 *     ??1BackTracker@@UEAA@XZ @ 0x18037DCB8 (--1BackTracker@@UEAA@XZ.c)
 *     ??_GLauncherContract@@UEAAPEAXI@Z @ 0x18037FB40 (--_GLauncherContract@@UEAAPEAXI@Z.c)
 *     ??_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x180381A90 (--_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803822D4 (-RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUII.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
