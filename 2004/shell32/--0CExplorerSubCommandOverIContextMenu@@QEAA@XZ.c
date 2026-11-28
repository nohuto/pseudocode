/*
 * XREFs of ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x18031C5C0
 * Callers:
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18031C89C (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800DA310 (-AddRef@CResultsMenuCB@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
CExplorerSubCommandOverIContextMenu *__fastcall CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu(
        CExplorerSubCommandOverIContextMenu *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 6) = 0;
  *(GUID *)((char *)this + 28) = GUID_NULL;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  CResultsMenuCB::AddRef(this);
  *(_QWORD *)this = &CExplorerSubCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExplorerSubCommandOverIContextMenu::`vftable'{for `IExplorerCommand2'};
  *((_QWORD *)this + 76) = 0LL;
  return this;
}
