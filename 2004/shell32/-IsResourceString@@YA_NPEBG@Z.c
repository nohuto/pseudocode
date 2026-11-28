/*
 * XREFs of ?IsResourceString@@YA_NPEBG@Z @ 0x1804C4D2C
 * Callers:
 *     ?ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z @ 0x1804C2E78 (-ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsResourceString(LPCWCH lpString2)
{
  return CompareStringOrdinal(L"ms-resource:///", 12, lpString2, 12, 1) == 2;
}
