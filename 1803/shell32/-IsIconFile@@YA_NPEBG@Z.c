/*
 * XREFs of ?IsIconFile@@YA_NPEBG@Z @ 0x1804BCFA0
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x1804BDB90 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     CompareStringW_0 @ 0x1800DFC1E (CompareStringW_0.c)
 */

char __fastcall IsIconFile(const unsigned __int16 *a1)
{
  const WCHAR *ExtensionW; // rax
  char v2; // bl

  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW )
    return 0;
  v2 = 1;
  if ( CompareStringW_0(0x7Fu, 1u, ExtensionW, -1, L".ico", -1) != 2 )
    return 0;
  return v2;
}
