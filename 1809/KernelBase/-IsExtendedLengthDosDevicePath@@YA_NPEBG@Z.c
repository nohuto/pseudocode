/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18002EB68
 * Callers:
 *     PathCchSkipRoot @ 0x18002EF80 (PathCchSkipRoot.c)
 *     PathCchIsRoot @ 0x1800571C0 (PathCchIsRoot.c)
 *     PathCchRemoveExtension @ 0x18006DE40 (PathCchRemoveExtension.c)
 *     PathCchAddExtension @ 0x18007F010 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x180081C60 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1800C0180 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
