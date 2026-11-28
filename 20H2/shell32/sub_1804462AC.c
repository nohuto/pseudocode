/*
 * XREFs of sub_1804462AC @ 0x1804462AC
 * Callers:
 *     sub_180441A00 @ 0x180441A00 (sub_180441A00.c)
 *     sub_18044A098 @ 0x18044A098 (sub_18044A098.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804462AC(__int64 a1)
{
  unsigned int v1; // edi
  const WCHAR *v3; // rcx

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 192) & 6) != 0 && PathMatchSpecW(*(LPCWSTR *)(a1 + 240), L"*.ini;*.url") )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 256));
    v3 = *(const WCHAR **)(a1 + 240);
    *(_QWORD *)(a1 + 256) = 0LL;
    return (unsigned int)SHStrDupW(v3, (LPWSTR *)(a1 + 256));
  }
  return v1;
}
