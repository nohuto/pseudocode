/*
 * XREFs of ?is_extended_length_path@wil@@YA_NPEB_W@Z @ 0x18016318C
 * Callers:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOptions@wilpatch@@@Z @ 0x180165E40 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOpt.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x1801FAE44 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::is_extended_length_path(const wchar_t *this, const wchar_t *a2)
{
  return wcsncmp(this, L"\\\\?\\", 4uLL) == 0;
}
