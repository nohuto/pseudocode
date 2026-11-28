/*
 * XREFs of ?SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z @ 0x18025F2D0
 * Callers:
 *     ?SetKey@CExtractIcon@@UEAAJPEAUHKEY__@@@Z @ 0x18025F320 (-SetKey@CExtractIcon@@UEAAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::IconLocation::SetFromRegistry(LPWSTR *ppwsz, WCHAR *psz)
{
  int v4; // eax

  CoTaskMemFree(*ppwsz);
  *ppwsz = 0LL;
  v4 = PathParseIconLocationW(psz);
  return CExtractIcon::IconLocation::Set(ppwsz, psz, v4);
}
