/*
 * XREFs of ??1CPFDropTarget@@EEAA@XZ @ 0x1802C3940
 * Callers:
 *     ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x1802C3CB0 (--_ECPFDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

void __fastcall CPFDropTarget::~CPFDropTarget(CPFDropTarget *this)
{
  *(_QWORD *)this = &CPFDropTarget::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  SafeRelease<IItemCollection>((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 5);
}
