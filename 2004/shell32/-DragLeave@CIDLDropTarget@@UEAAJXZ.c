/*
 * XREFs of ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x180459970
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CIDLDropTarget::DragLeave(CIDLDropTarget *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  return 0LL;
}
