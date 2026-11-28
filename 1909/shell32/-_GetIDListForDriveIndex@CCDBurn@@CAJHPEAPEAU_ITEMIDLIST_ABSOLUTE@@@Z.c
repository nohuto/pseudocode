/*
 * XREFs of ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B3140
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801AFBE8 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1801B1500 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x18024CD38 (ILCreateFromPathEx.c)
 */

__int64 __fastcall CCDBurn::_GetIDListForDriveIndex(int iDrive, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  unsigned int v2; // ebx
  WCHAR pszRoot; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = -2147024809;
  PathBuildRootW(&pszRoot, iDrive);
  if ( pszRoot )
    return (unsigned int)ILCreateFromPathEx(&pszRoot, 0LL);
  return v2;
}
