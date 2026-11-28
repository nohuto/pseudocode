/*
 * XREFs of ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x180408700
 * Callers:
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x180409EC0 (-InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z.c)
 * Callees:
 *     ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x18040D574 (-_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z.c)
 *     IListView_GetGroupCount @ 0x1804F5FE0 (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::CollapseAllGroups(CListViewHost *this)
{
  int v2; // edi
  int GroupCount; // esi

  if ( (*((_DWORD *)this + 192) & 0x200) != 0 )
  {
    v2 = 0;
    GroupCount = IListView_GetGroupCount(*((_QWORD *)this + 99));
    if ( GroupCount > 0 )
    {
      do
        CListViewHost::_ExpandOrCollapseGroup((CListViewHost *)((char *)this - 72), v2++, 0);
      while ( v2 < GroupCount );
    }
  }
  return 0LL;
}
