/*
 * XREFs of SplitFileNameAndExtension @ 0x180223B70
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1801C0924 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     CreateUniqueName @ 0x180223A30 (CreateUniqueName.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x180427950 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetCLSIDExtensionForName @ 0x1801F267C (GetCLSIDExtensionForName.c)
 */

__int64 __fastcall SplitFileNameAndExtension(char *a1, char a2, char *a3, unsigned int a4, LPWSTR *a5)
{
  int v8; // edi
  LPWSTR ExtensionW; // rax
  LPWSTR v10; // rbx
  int v11; // esi

  *a5 = (LPWSTR)&pszStart;
  v8 = StringCchCopyW(a3, a4, a1);
  if ( v8 < 0 )
  {
    return (unsigned int)-2147024690;
  }
  else
  {
    ExtensionW = PathFindExtensionW((LPCWSTR)a3);
    v10 = ExtensionW;
    if ( ExtensionW )
    {
      if ( *ExtensionW == 46 )
      {
        v11 = a2 & 0x10;
        if ( !v11 || (unsigned int)GetCLSIDExtensionForName((__int64)a3, v11) )
        {
          *v10 = 0;
          *a5 = PathFindExtensionW((LPCWSTR)a1);
        }
      }
    }
  }
  return (unsigned int)v8;
}
