/*
 * XREFs of ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x180026D90
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x180027638 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall CExeDropTarget::DragLeave(struct IDataObject **this)
{
  char *v1; // rbx

  v1 = (char *)(this + 71);
  RemoveDescriptionFromDataObject(this[71], (unsigned __int16)g_cfDropDescription);
  SafeRelease<IItemCollection>(v1);
  return 0LL;
}
