/*
 * XREFs of ?path_is_dot_or_dotdot@wil@@YA_NPEB_W@Z @ 0x18016C084
 * Callers:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOptions@wilpatch@@@Z @ 0x18016EA00 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOpt.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x1801FAFD4 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall wil::path_is_dot_or_dotdot(wil *this, const wchar_t *a2)
{
  char result; // al

  result = 0;
  if ( *(_WORD *)this == 46 && (!*((_WORD *)this + 1) || *((_WORD *)this + 1) == 46 && !*((_WORD *)this + 2)) )
    return 1;
  return result;
}
