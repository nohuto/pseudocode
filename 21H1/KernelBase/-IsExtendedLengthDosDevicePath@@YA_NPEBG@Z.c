/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x1800262F4
 * Callers:
 *     PathCchIsRoot @ 0x18004A6D0 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x18004A7D0 (PathCchSkipRoot.c)
 *     PathCchRemoveExtension @ 0x18006E590 (PathCchRemoveExtension.c)
 *     PathCchAddExtension @ 0x18007C290 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x18007D0C0 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1800C67B0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
