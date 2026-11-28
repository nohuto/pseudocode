/*
 * XREFs of IsSpecialFolderChild @ 0x1800E2028
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E1A64 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E2494 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18033DAF4 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18033DCDC (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 */

__int64 __fastcall IsSpecialFolderChild(unsigned __int16 *Src, int a2, int a3)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( Src && !SHGetSpecialFolderLocation(0LL, a2, &ppidl) )
  {
    LOBYTE(v3) = ILIsParent(&ppidl->mkid.cb, Src, a3) != 0LL;
    CoTaskMemFree(ppidl);
  }
  return v3;
}
