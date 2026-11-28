/*
 * XREFs of ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803EE4D8
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180018084 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803ECDF0 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x1803ED67C (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::_UnloadCurrentPreviewer(CReadingPaneModuleHost *this, struct IPropertyBag *a2)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 44);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRendering", 0);
  PSPropertyBag_WriteInt(a2, L"PreviewHandlerRunning", 0);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 32LL))(*((_QWORD *)this + 40));
}
