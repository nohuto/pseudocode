/*
 * XREFs of ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C7BE8
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1801CE424 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x1804266AC (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1802739A8 (ILCreateFromPathEx.c)
 */

__int64 __fastcall CDBurn_GetPlainCDIDList(int iDrive, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  WCHAR pszRoot; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  PathBuildRootW(&pszRoot, iDrive);
  if ( pszRoot )
    return ILCreateFromPathEx(&pszRoot, 0LL);
  else
    return 2147500037LL;
}
