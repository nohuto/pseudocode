/*
 * XREFs of ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x1803C9880
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800A3EB0 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CIDLDropTarget::DragLeave(CIDLDataObj **this)
{
  SafeRelease<IDataObject>(this + 7);
  return 0LL;
}
