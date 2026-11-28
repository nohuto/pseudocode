/*
 * XREFs of ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x1804132DC
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804153C8 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18041570C (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A66E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ILIsParentByPath @ 0x180247308 (ILIsParentByPath.c)
 */

__int64 __fastcall CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(CFSDropTargetHelper *this)
{
  unsigned int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)DataObj_GetIDList(*((struct IDataObject **)this + 8), DOGIF_NO_URL|DOGIF_NO_HDROP, (LPITEMIDLIST *)&pv) >= 0 )
  {
    v2 = ILIsParentByPath(*(const ITEMIDLIST **)this, (const ITEMIDLIST *)pv, 1u);
    CoTaskMemFree(pv);
  }
  return v2;
}
