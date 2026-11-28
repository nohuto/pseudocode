/*
 * XREFs of ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x180412034
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180028344 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180410860 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x18041117C (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::_UnloadCurrentPreviewer(CReadingPaneModuleHost *this, struct IPropertyBag *a2)
{
  SafeRelease<IShellView>((__int64 *)this + 44);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRendering", 0);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRunning", 0);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 32LL))(*((_QWORD *)this + 40));
}
