/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18002BC14
 * Callers:
 *     PathCchIsRoot @ 0x180028960 (PathCchIsRoot.c)
 *     PathCchRemoveExtension @ 0x180028C90 (PathCchRemoveExtension.c)
 *     PathCchSkipRoot @ 0x18002AA80 (PathCchSkipRoot.c)
 *     PathCchAddExtension @ 0x18007E400 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x1800817A0 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1800BEBC0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
