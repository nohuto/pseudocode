/*
 * XREFs of sub_180294000 @ 0x180294000
 * Callers:
 *     sub_180294050 @ 0x180294050 (sub_180294050.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180294000(LPWSTR *ppwsz, WCHAR *psz)
{
  int v4; // eax

  CoTaskMemFree(*ppwsz);
  *ppwsz = 0LL;
  v4 = PathParseIconLocationW(psz);
  return sub_1801043E0(ppwsz, psz, v4);
}
