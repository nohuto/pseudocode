/*
 * XREFs of ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800399E0
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x180008F98 (CreationThreadDispatcher--RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_453ce49c1e366095238a7912806bcf7a___::_scalar_deleting_destructor_ @ 0x18000CAC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_453ce49c1e366095238a7912806bcf7a___--_scala.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x1800249BC (-RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x180039CF8 (-RuntimeClassInitialize@BackTracker@@QEAAJXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004DC40 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180051878 (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180065C10 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x18008BE4C (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x18008C394 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x18017EB68 (--1-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18017ECF8 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801F4908 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ @ 0x1801FB234 (--1EnterpriseChromeServiceProvider@@UEAA@XZ.c)
 *     ??1BackTracker@@UEAA@XZ @ 0x1803B2610 (--1BackTracker@@UEAA@XZ.c)
 *     ??_GLauncherContract@@UEAAPEAXI@Z @ 0x1803B46E0 (--_GLauncherContract@@UEAAPEAXI@Z.c)
 *     ??_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x1803B65F0 (--_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803B6E64 (-RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUII.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadDispatcher@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180039A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadD.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(
        Microsoft::WRL::ComPtr<CreationThreadDispatcher> *this)
{
  CreationThreadDispatcher *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  return result;
}
