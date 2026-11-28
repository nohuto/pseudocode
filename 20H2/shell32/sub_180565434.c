/*
 * XREFs of sub_180565434 @ 0x180565434
 * Callers:
 *     sub_18056606C @ 0x18056606C (sub_18056606C.c)
 * Callees:
 *     CompareStringW @ 0x180113114 (CompareStringW.c)
 */

char __fastcall sub_180565434(const WCHAR *a1)
{
  const WCHAR *ExtensionW; // rax
  char v2; // bl

  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW )
    return 0;
  v2 = 1;
  if ( CompareStringW(0x7Fu, 1u, ExtensionW, -1, L".ico", -1) != 2 )
    return 0;
  return v2;
}
