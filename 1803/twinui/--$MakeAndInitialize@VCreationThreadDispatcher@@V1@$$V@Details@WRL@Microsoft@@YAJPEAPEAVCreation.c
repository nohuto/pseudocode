/*
 * XREFs of ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180107CE8
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801122C0 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x18018301C (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x180188AB0 (-RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x1803309A8 (-RuntimeClassInitialize@BackTracker@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180331974 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18033416C (-RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUII.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180096D90 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CreationThreadDispatcher@@QEAA@XZ @ 0x18010A488 (--0CreationThreadDispatcher@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x1801116B8 (-RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18035F338 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(
        CreationThreadDispatcher **a1)
{
  CreationThreadDispatcher *v2; // rax
  int v3; // ebx
  CreationThreadDispatcher *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  CreationThreadDispatcher *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CreationThreadDispatcher *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v8 = CreationThreadDispatcher::CreationThreadDispatcher(v2);
    v4 = v8;
    v3 = CreationThreadDispatcher::RuntimeClassInitialize(v8);
    if ( v3 >= 0 )
    {
      if ( v4 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(
          v4,
          v5,
          v6);
      *a1 = v4;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
