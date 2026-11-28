/*
 * XREFs of ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x180031FD8
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180031B70 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x180032204 (--$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistControl.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
        void **spThis)
{
  void **v9; // rdi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v13; // edx
  void *retaddr; // [rsp+58h] [rbp+18h]
  IPriviledgedPositioner *v15; // [rsp+60h] [rbp+20h] BYREF
  ISnapAssistController *v16; // [rsp+68h] [rbp+28h] BYREF
  IImmersiveMonitorManager *v17; // [rsp+70h] [rbp+30h] BYREF
  IApplicationViewCollection *v18; // [rsp+78h] [rbp+38h] BYREF

  v18 = pViewCollection;
  v17 = pMonitorManager;
  v16 = pSnapAssistController;
  v15 = pPriviledgedPositioner;
  v9 = spThis;
  spThis = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
          (HotkeyHandler **)&spThis,
          &v15,
          &v16,
          &v17,
          &v18,
          &pSettingsCache,
          &pTabletModeController,
          &pInputTracker);
  v11 = v10;
  if ( v10 < 0 )
  {
    v13 = 456;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", v10);
    goto LABEL_3;
  }
  v10 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*spThis)(
          spThis,
          &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197,
          v9);
  v11 = v10;
  if ( v10 < 0 )
  {
    v13 = 457;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
  return v11;
}
