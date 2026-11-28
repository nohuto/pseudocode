/*
 * XREFs of sub_180491A94 @ 0x180491A94
 * Callers:
 *     sub_1804904FC @ 0x1804904FC (sub_1804904FC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180491A94(__int64 a1, const WCHAR *a2)
{
  char v3; // bl
  const WCHAR *v4; // rdx

  v3 = 0;
  v4 = *(const WCHAR **)(a1 + 8);
  if ( v4 )
  {
    if ( a2 && *a2 && !StrCmpIW(L"xmlns", v4) )
      return StrCmpIW(*(PCWSTR *)(a1 + 16), a2) == 0;
  }
  else if ( !a2 || !*a2 )
  {
    return StrCmpIW(L"xmlns", *(PCWSTR *)(a1 + 16)) == 0;
  }
  return v3;
}
