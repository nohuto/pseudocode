/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindowModel@@QEAAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@@Z @ 0x1803C1050
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindowModel@@V1@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveMonitorManager@@AEAW4SnappedWindowOcclusionModel@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindowModel@@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveMonitorManager@@AEAW4SnappedWindowOcclusionModel@@@Z @ 0x1803C0D0C (--$MakeAndInitialize@VCSnappedWindowModel@@V1@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCo.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180012230 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x180048A60 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800581AC (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x18009F7E0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 */

__int64 __fastcall CSnappedWindowModel::RuntimeClassInitialize(
        CSnappedWindowModel *this,
        IImmersiveApplication *pAppViewTarget,
        ITabletModeController *pViewCollection,
        IPriviledgedPositioner *pMonManager,
        unsigned int occlusionModel)
{
  bool v8; // r8
  HRESULT v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(
    (Microsoft::WRL::ComPtr<IPriviledgedPositioner> *)&this->_spMonManager,
    pMonManager);
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeController> *)&this->_spViewCollection,
    pViewCollection);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->_spSnapAppView, pAppViewTarget);
  v9 = CSnappedWindowModel::_EnumSnappedWindows(this, occlusionModel, v8);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x35u, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", v9);
  return v10;
}
