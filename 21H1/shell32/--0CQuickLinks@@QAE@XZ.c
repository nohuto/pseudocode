/*
 * XREFs of ??0CQuickLinks@@QAE@XZ @ 0x69CD3942
 * Callers:
 *     _CQuickLinks_CreateInstance@12 @ 0x69CD4520 (_CQuickLinks_CreateInstance@12.c)
 * Callees:
 *     ??0CISFBand@@IAE@XZ @ 0x69CCDBD3 (--0CISFBand@@IAE@XZ.c)
 */

CQuickLinks *__thiscall CQuickLinks::CQuickLinks(CQuickLinks *this)
{
  CQuickLinks *result; // eax

  CISFBand::CISFBand(this);
  *((_DWORD *)this + 82) |= 1u;
  result = this;
  *((_DWORD *)this + 76) |= 0x1000u;
  *(_DWORD *)this = &CQuickLinks::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CQuickLinks::`vftable'{for `IDeskBand2'};
  *((_DWORD *)this + 3) = &CQuickLinks::`vftable'{for `IInputObject2'};
  *((_DWORD *)this + 4) = &CQuickLinks::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 5) = &CQuickLinks::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 6) = &CQuickLinks::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CQuickLinks::`vftable'{for `IFolderBandToolbar'};
  *((_DWORD *)this + 13) = &CQuickLinks::`vftable'{for `CToolbarBand'};
  *((_DWORD *)this + 14) = &CQuickLinks::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 15) = &CQuickLinks::`vftable'{for `IShellChangeNotify'};
  *((_DWORD *)this + 16) = &CQuickLinks::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 17) = &CQuickLinks::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 44) = &CQuickLinks::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 45) = &CQuickLinks::`vftable'{for `IShellFolderBand'};
  *((_DWORD *)this + 46) = &CQuickLinks::`vftable'{for `ISFToolbarTasksCallback'};
  *((_DWORD *)this + 47) = &CQuickLinks::`vftable'{for `CNotifySubclassWndProc'};
  *((_DWORD *)this + 78) = &CQuickLinks::`vftable'{for `IDeskBandInfo'};
  *((_DWORD *)this + 79) = &CQuickLinks::`vftable'{for `IFolderBandPriv'};
  return result;
}
