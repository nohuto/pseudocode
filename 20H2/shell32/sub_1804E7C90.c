/*
 * XREFs of sub_1804E7C90 @ 0x1804E7C90
 * Callers:
 *     sub_1804E7BAC @ 0x1804E7BAC (sub_1804E7BAC.c)
 *     sub_1804EA664 @ 0x1804EA664 (sub_1804EA664.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E7C90(const WCHAR *a1)
{
  unsigned int v1; // ebx
  int v2; // esi
  LPWSTR ExtensionW; // rax
  LPWSTR v4; // rdi
  unsigned int v5; // ebp
  LPCWSTR *v6; // r14

  v1 = 0;
  if ( !*a1 )
    return 1;
  v2 = -1;
  ExtensionW = PathFindExtensionW(a1);
  v4 = ExtensionW;
  if ( ExtensionW )
  {
    if ( *ExtensionW == 46 )
    {
      v5 = 0;
      v6 = (LPCWSTR *)off_1805DA5D8;
      do
      {
        if ( !StrCmpICW(v4 + 1, *v6++) )
          v2 = v5;
        ++v5;
      }
      while ( v5 < 2 );
      if ( v2 >= 0 )
        return 1;
    }
  }
  return v1;
}
