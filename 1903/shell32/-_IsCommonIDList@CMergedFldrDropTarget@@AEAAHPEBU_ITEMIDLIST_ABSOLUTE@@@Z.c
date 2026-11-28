/*
 * XREFs of ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180331EA4
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18032CAF0 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x180331FC0 (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@.c)
 * Callees:
 *     _ILIsParent @ 0x18008C854 (_ILIsParent.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CMergedFldrDropTarget::_IsCommonIDList(
        CMergedFldrDropTarget *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  BOOL v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  ppidl = 0LL;
  if ( SHGetSpecialFolderLocation(0LL, 22, &ppidl) < 0
    || (LOBYTE(v2) = ILIsParent((char *)ppidl, a2, 0) != 0LL, CoTaskMemFree(ppidl), !v2) )
  {
    if ( SHGetSpecialFolderLocation(0LL, 23, &ppidl) < 0
      || (v2 = ILIsParent((char *)ppidl, a2, 0) != 0LL, CoTaskMemFree(ppidl), !v2) )
    {
      if ( SHGetSpecialFolderLocation(0LL, 25, &ppidl) >= 0 )
      {
        v2 = ILIsParent((char *)ppidl, a2, 0) != 0LL;
        CoTaskMemFree(ppidl);
      }
    }
  }
  return v2;
}
