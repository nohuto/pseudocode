/*
 * XREFs of sub_18008F650 @ 0x18008F650
 * Callers:
 *     SHELL32_IconCacheRestore_0 @ 0x18008EE90 (SHELL32_IconCacheRestore_0.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18008F650(PWSTR pszPath)
{
  HRESULT result; // eax

  result = SHGetFolderPathEx_0(&rfid, 0x8000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
    return PathCchAppend(pszPath, 0x104uLL, L"IconCache.db");
  return result;
}
