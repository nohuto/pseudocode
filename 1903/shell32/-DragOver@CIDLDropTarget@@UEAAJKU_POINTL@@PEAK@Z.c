/*
 * XREFs of ?DragOver@CIDLDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180436D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDropTarget::DragOver(CIDLDropTarget *this, int a2, struct _POINTL a3, unsigned int *a4)
{
  *((_DWORD *)this + 12) = a2;
  if ( a4 )
    *a4 = *((_DWORD *)this + 16);
  return 0LL;
}
