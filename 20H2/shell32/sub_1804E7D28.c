/*
 * XREFs of sub_1804E7D28 @ 0x1804E7D28
 * Callers:
 *     sub_1804E91A0 @ 0x1804E91A0 (sub_1804E91A0.c)
 *     sub_1804E9E88 @ 0x1804E9E88 (sub_1804E9E88.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E7D28(const WCHAR *a1)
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
      v6 = (LPCWSTR *)off_1805DA5A8;
      do
      {
        if ( !StrCmpICW(v4 + 1, *v6++) )
          v2 = v5;
        ++v5;
      }
      while ( v5 < 6 );
      if ( v2 >= 0 )
        return 1;
    }
  }
  return v1;
}
