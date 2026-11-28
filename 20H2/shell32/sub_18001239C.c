/*
 * XREFs of sub_18001239C @ 0x18001239C
 * Callers:
 *     sub_180011E50 @ 0x180011E50 (sub_180011E50.c)
 *     sub_180267CB0 @ 0x180267CB0 (sub_180267CB0.c)
 *     sub_1803B047C @ 0x1803B047C (sub_1803B047C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18001239C(const WCHAR *a1)
{
  bool v1; // bl
  const WCHAR *ExtensionW; // rsi
  unsigned int v3; // edi
  LPCWCH *v4; // r14
  int v5; // eax

  v1 = 0;
  ExtensionW = PathFindExtensionW(a1);
  if ( ExtensionW )
  {
    v3 = 0;
    v4 = (LPCWCH *)off_1805AFF18;
    do
    {
      if ( v3 >= 4 )
        break;
      v5 = CompareStringOrdinal(ExtensionW, -1, *v4, -1, 1);
      v1 = v5 == 2;
      ++v3;
      ++v4;
    }
    while ( v5 != 2 );
  }
  return v1;
}
