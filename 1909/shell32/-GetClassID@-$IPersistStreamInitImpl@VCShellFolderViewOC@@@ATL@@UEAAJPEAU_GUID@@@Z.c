/*
 * XREFs of ?GetClassID@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAU_GUID@@@Z @ 0x1804A84D0
 * Callers:
 *     ?GetClassID@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAU_GUID@@@Z @ 0x180123A40 (-GetClassID@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetClassID(__int64 a1, GUID *a2)
{
  __int64 result; // rax

  if ( !a2 )
    return 2147500035LL;
  result = 0LL;
  *a2 = CLSID_ShellFolderViewOC;
  return result;
}
