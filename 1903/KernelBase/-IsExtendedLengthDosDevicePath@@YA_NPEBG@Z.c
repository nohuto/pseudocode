/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18002BA34
 * Callers:
 *     PathCchIsRoot @ 0x180028780 (PathCchIsRoot.c)
 *     PathCchRemoveExtension @ 0x180028AB0 (PathCchRemoveExtension.c)
 *     PathCchSkipRoot @ 0x18002A8A0 (PathCchSkipRoot.c)
 *     PathCchAddExtension @ 0x18007DAA0 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x180080E40 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1800BF0E0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
