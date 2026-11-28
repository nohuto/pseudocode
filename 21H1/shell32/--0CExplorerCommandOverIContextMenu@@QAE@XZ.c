/*
 * XREFs of ??0CExplorerCommandOverIContextMenu@@QAE@XZ @ 0x69B2F9AB
 * Callers:
 *     _CExplorerCommandOverIContextMenu_CreateInstance@12 @ 0x69B312D0 (_CExplorerCommandOverIContextMenu_CreateInstance@12.c)
 * Callees:
 *     ?AddRef@CAppSuggestedLocationsFolderEnum@@UAGKXZ @ 0x6996E8F0 (-AddRef@CAppSuggestedLocationsFolderEnum@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CExplorerCommandOverIContextMenu *__thiscall CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(
        CExplorerCommandOverIContextMenu *this)
{
  CExplorerCommandOverIContextMenu *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &CLSID_ExplorerCommandOverIContextMenu,
    0,
    0,
    0,
    0,
    0,
    0,
    (unsigned int)this);
  *(_DWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  CAppSuggestedLocationsFolderEnum::AddRef(this);
  *(_DWORD *)this = &CExplorerCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
  result = this;
  *((_DWORD *)this + 2) = &CExplorerCommandOverIContextMenu::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 15) = &CExplorerCommandOverIContextMenu::`vftable';
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_BYTE *)this + 88) = 0;
  *((_DWORD *)this + 23) = 0;
  return result;
}
