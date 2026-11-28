/*
 * XREFs of ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x180565910
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x18054ADA0 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x180254550 (DAD_DragLeave.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180565DA8 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CDelegateDropTarget::DragLeave(CDelegateDropTarget *this)
{
  (*(void (__fastcall **)(CDelegateDropTarget *, __int64, _QWORD))(*(_QWORD *)this + 64LL))(this, 2LL, 0LL);
  CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  DAD_DragLeave();
  return 0LL;
}
