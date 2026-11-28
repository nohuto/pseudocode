/*
 * XREFs of ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A9794
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180075A50 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x1800A9854 (--$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistControl.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A9A70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTra.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9AD4 (-InternalRelease@-$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapHotkeyHandler_CreateInstance(
        IPriviledgedPositioner *pPriviledgedPositioner,
        ISnapAssistController *pSnapAssistController,
        IImmersiveMonitorManager *pMonitorManager,
        IApplicationViewCollection *pViewCollection,
        IImmersiveSettingsCache *pSettingsCache,
        ITabletModeController *pTabletModeController,
        IInputTracker *pInputTracker,
        const _GUID *ppv,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler> *spThis)
{
  void **v9; // rdi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  IPriviledgedPositioner *v16; // [rsp+60h] [rbp+20h] BYREF
  ISnapAssistController *v17; // [rsp+68h] [rbp+28h] BYREF
  IImmersiveMonitorManager *v18; // [rsp+70h] [rbp+30h] BYREF
  IApplicationViewCollection *v19; // [rsp+78h] [rbp+38h] BYREF

  v19 = pViewCollection;
  v18 = pMonitorManager;
  v17 = pSnapAssistController;
  v16 = pPriviledgedPositioner;
  v9 = (void **)&spThis->__vftable;
  spThis = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::InternalRelease((Microsoft::WRL::ComPtr<HotkeyHandler> *)&spThis);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
          (HotkeyHandler **)&spThis,
          &v16,
          &v17,
          &v18,
          &v19,
          &pSettingsCache,
          &pTabletModeController,
          &pInputTracker);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1BDu,
      "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      v10);
  }
  else
  {
    QueryInterface = spThis->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::QueryInterface(
                    spThis,
                    &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197,
                    v9);
    else
      Interface = QueryInterface(spThis, &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197, v9);
    v11 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1BEu,
        "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::InternalRelease((Microsoft::WRL::ComPtr<HotkeyHandler> *)&spThis);
  return v11;
}
