/*
 * XREFs of ??0CEnumExplorerCommandOverIContextMenu@@QAE@XZ @ 0x69B2F94E
 * Callers:
 *     ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B2FDA0 (-EnumSubCommands@CExplorerCommandOverIContextMenu@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     <none>
 */

CEnumExplorerCommandOverIContextMenu *__thiscall CEnumExplorerCommandOverIContextMenu::CEnumExplorerCommandOverIContextMenu(
        CEnumExplorerCommandOverIContextMenu *this)
{
  *(_DWORD *)this = &CEnumExplorerCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 2) = &CEnumExplorerCommandOverIContextMenu::`vftable'{for `IEnumExplorerCommand'};
  *((_DWORD *)this + 3) = &CEnumExplorerCommandOverIContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 7) = 0;
  return this;
}
