/*
 * XREFs of ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x180436D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall CIDLDropTarget::DragLeave(CIDLDropTarget *this)
{
  SafeRelease<IItemCollection>((__int64 *)this + 7);
  return 0LL;
}
