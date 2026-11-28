/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180026704
 * Callers:
 *     PathCchIsRoot @ 0x18004AC80 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x18004AD80 (PathCchSkipRoot.c)
 *     PathCchRemoveExtension @ 0x18006EB50 (PathCchRemoveExtension.c)
 *     PathCchAddExtension @ 0x18007C890 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x18007D6C0 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1800C67D0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
