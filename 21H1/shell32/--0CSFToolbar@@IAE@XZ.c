/*
 * XREFs of ??0CSFToolbar@@IAE@XZ @ 0x69CD6FD8
 * Callers:
 *     ??0CISFBand@@IAE@XZ @ 0x69CCDBD3 (--0CISFBand@@IAE@XZ.c)
 *     ??0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CE1E25 (--0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CDelegateDropTarget@@QAE@XZ @ 0x69CF70C2 (--0CDelegateDropTarget@@QAE@XZ.c)
 */

CSFToolbar *__thiscall CSFToolbar::CSFToolbar(CSFToolbar *this)
{
  CSFToolbar *result; // eax

  CDelegateDropTarget::CDelegateDropTarget((CSFToolbar *)((char *)this + 8));
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 62) |= 0xC0004u;
  *((_DWORD *)this + 44) = -1;
  *((_DWORD *)this + 46) = -1;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  result = this;
  *(_DWORD *)this = &CSFToolbar::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 1) = &CSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_DWORD *)this + 2) = &CSFToolbar::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 3) = &CSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 30) = &CSFToolbar::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 31) = &CSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_DWORD *)this + 32) = &CSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_DWORD *)this + 33) = &CSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  *((_DWORD *)this + 43) = 256;
  *((_DWORD *)this + 50) = 201504767;
  return result;
}
