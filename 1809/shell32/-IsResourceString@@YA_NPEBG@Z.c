/*
 * XREFs of ?IsResourceString@@YA_NPEBG@Z @ 0x18049C088
 * Callers:
 *     ?ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAG_K@Z @ 0x18049C700 (-ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsResourceString(LPCWCH lpString2)
{
  return CompareStringOrdinal(L"ms-resource:///", 12, lpString2, 12, 1) == 2;
}
