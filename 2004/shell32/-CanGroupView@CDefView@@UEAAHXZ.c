/*
 * XREFs of ?CanGroupView@CDefView@@UEAAHXZ @ 0x1801E4700
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1801E3E70 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801FA8F0 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x1801FC194 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800CA5B0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CA698 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x1801EAA14 (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 *     IsNonGroupableLibrary @ 0x180200934 (IsNonGroupableLibrary.c)
 */

__int64 __fastcall CDefView::CanGroupView(CDefView *this)
{
  int v1; // eax
  char *v3; // rcx
  unsigned int v4; // ebx

  v1 = *((_DWORD *)this + 100);
  if ( (v1 & 0x10000000) != 0
    || (v1 & 0x20000000) == 0 && (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 113)) == 3 )
  {
    return 0;
  }
  if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 113)) & 0x100000) != 0 )
    return 0;
  if ( (unsigned int)IsNonGroupableLibrary(*((_QWORD *)this + 41)) )
    return 0;
  v3 = (char *)this - 400;
  v4 = 1;
  if ( !(unsigned int)CDefView::IsFolderViewCapabilitySupported(v3, 1LL) )
    return 0;
  return v4;
}
