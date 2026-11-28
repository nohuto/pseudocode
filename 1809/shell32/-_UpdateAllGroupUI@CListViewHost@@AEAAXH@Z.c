/*
 * XREFs of ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x180410194
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18009CF2C (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180410324 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 */

void __fastcall CListViewHost::_UpdateAllGroupUI(CListViewHost *this)
{
  int *v1; // rax
  int v2; // ebx
  int v4; // edi

  v1 = (int *)*((_QWORD *)this + 22);
  v2 = 0;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    do
      CListViewHost::_UpdateGroupUI(this, v2++, 1);
    while ( v2 < v4 );
  }
}
