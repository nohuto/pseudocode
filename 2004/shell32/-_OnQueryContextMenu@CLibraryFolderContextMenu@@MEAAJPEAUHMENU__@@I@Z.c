/*
 * XREFs of ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x1804F1540
 * Callers:
 *     <none>
 * Callees:
 *     IsInUsersLibrariesFolder @ 0x1804FD7AC (IsInUsersLibrariesFolder.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnQueryContextMenu(CLibraryFolderContextMenu *this, HMENU a2)
{
  int v4; // eax
  UINT v5; // edx

  v4 = IsInUsersLibrariesFolder(*((_QWORD *)this + 9), a2);
  v5 = 0;
  if ( !v4 )
  {
    LOBYTE(v5) = *((_DWORD *)this + 14) != 0;
    DeleteMenu(a2, v5, 0);
  }
  return 0LL;
}
