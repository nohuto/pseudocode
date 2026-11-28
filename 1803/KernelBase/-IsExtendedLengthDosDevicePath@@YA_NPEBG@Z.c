/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x1800382B8
 * Callers:
 *     PathCchSkipRoot @ 0x1800386C0 (PathCchSkipRoot.c)
 *     PathCchIsRoot @ 0x1800469C0 (PathCchIsRoot.c)
 *     PathCchRemoveExtension @ 0x180061970 (PathCchRemoveExtension.c)
 *     PathCchAddExtension @ 0x18006F570 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x180072390 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1800A9070 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
