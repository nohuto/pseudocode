/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180039A30
 * Callers:
 *     PathCchSkipRoot @ 0x18003A250 (PathCchSkipRoot.c)
 *     PathCchRemoveExtension @ 0x18003A7E0 (PathCchRemoveExtension.c)
 *     PathCchIsRoot @ 0x18003CA40 (PathCchIsRoot.c)
 *     PathCchAddExtension @ 0x180083E50 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x180084CF0 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1800E8A30 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
