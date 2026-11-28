/*
 * XREFs of ?DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180328FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x180025E9C (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 */

__int64 __fastcall CExeDropTarget::DragOver(CExeDropTarget *this, int a2, struct _POINTL a3, unsigned int *a4)
{
  *a4 = *((_DWORD *)this + 9);
  *((_DWORD *)this + 10) = a2;
  CExeDropTarget::_AddDescriptionToDataObject(this, *a4);
  return 0LL;
}
