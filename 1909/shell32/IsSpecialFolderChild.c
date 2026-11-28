/*
 * XREFs of IsSpecialFolderChild @ 0x1800D8218
 * Callers:
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D735C (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D7C64 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18030B2DC (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18030B4B8 (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _ILIsParent @ 0x180033654 (_ILIsParent.c)
 */

__int64 __fastcall IsSpecialFolderChild(_WORD *Src, int a2, int a3)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( Src && !SHGetSpecialFolderLocation(0LL, a2, &ppidl) )
  {
    LOBYTE(v3) = ILIsParent((char *)ppidl, Src, a3) != 0LL;
    CoTaskMemFree(ppidl);
  }
  return v3;
}
