/*
 * XREFs of sub_1804E83CC @ 0x1804E83CC
 * Callers:
 *     sub_1804E86A0 @ 0x1804E86A0 (sub_1804E86A0.c)
 *     sub_1804E8B00 @ 0x1804E8B00 (sub_1804E8B00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E83CC(LPCWSTR pszStr2)
{
  int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // rax

  v2 = StrCmpNICW(L"CLSID\\{", pszStr2, 7);
  v3 = 0;
  if ( !v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( pszStr2[v4] );
    if ( (unsigned int)v4 > 0x2E )
      return 1;
  }
  return v3;
}
