/*
 * XREFs of ?Set@IconLocation@CExtractIcon@@QEAAJPEBGH@Z @ 0x180103FD0
 * Callers:
 *     ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180103FC0 (-SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180293660 (-SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z @ 0x180293670 (-SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z.c)
 *     ?SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180293830 (-SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     ?SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180293840 (-SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::IconLocation::Set(LPWSTR *ppwsz, LPCWSTR psz, int a3)
{
  HRESULT result; // eax

  result = 1;
  if ( !*ppwsz && *((int *)ppwsz + 2) < 0 )
  {
    *((_DWORD *)ppwsz + 2) = a3;
    if ( psz )
    {
      return SHStrDupW(psz, ppwsz);
    }
    else
    {
      *ppwsz = 0LL;
      return 0;
    }
  }
  return result;
}
