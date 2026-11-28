/*
 * XREFs of IsValidPIDL @ 0x180474134
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180386FA8 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180474F08 (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidPIDL(const _ITEMIDLIST_RELATIVE *pidl)
{
  unsigned int v1; // edx
  _WORD *v2; // r8

  v1 = 0;
  if ( pidl )
  {
    if ( pidl != (const _ITEMIDLIST_RELATIVE *)-2LL )
    {
      v2 = (unsigned __int16 *)((char *)&pidl->mkid.cb + pidl->mkid.cb);
      if ( !*v2 || v2 )
        return 1;
    }
  }
  return v1;
}
