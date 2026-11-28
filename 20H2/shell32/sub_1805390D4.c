/*
 * XREFs of sub_1805390D4 @ 0x1805390D4
 * Callers:
 *     sub_180538E88 @ 0x180538E88 (sub_180538E88.c)
 *     ?post_pgo_initialization@@YAHXZ_4 @ 0x180539170 (-post_pgo_initialization@@YAHXZ_4.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 */

LSTATUS __fastcall sub_1805390D4(__int64 a1, WCHAR *a2, unsigned int a3)
{
  LSTATUS result; // eax

  result = sub_1800B0A1C(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Internet Explorer\\Toolbar",
             L"LinksFolderName",
             2u,
             a2,
             a3);
  if ( result < 0 )
  {
    result = sub_1800B0A1C(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion",
               L"LinkFolderName",
               2u,
               a2,
               a3);
    if ( result < 0 )
      return LoadStringW(hInstance, 0x3061u, a2, a3);
  }
  return result;
}
