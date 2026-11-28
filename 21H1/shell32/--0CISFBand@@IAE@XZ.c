/*
 * XREFs of ??0CISFBand@@IAE@XZ @ 0x69CCDBD3
 * Callers:
 *     _CISFBand_CreateInstance@12 @ 0x69CD0A90 (_CISFBand_CreateInstance@12.c)
 *     ??0CQuickLinks@@QAE@XZ @ 0x69CD3942 (--0CQuickLinks@@QAE@XZ.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0CToolbarBand@@QAE@XZ @ 0x69CCDCD4 (--0CToolbarBand@@QAE@XZ.c)
 *     ??0CSFToolbar@@IAE@XZ @ 0x69CD6FD8 (--0CSFToolbar@@IAE@XZ.c)
 */

CISFBand *__thiscall CISFBand::CISFBand(CISFBand *this)
{
  BOOL BoolValueFromHKCUHKLM; // eax
  int v3; // ecx
  unsigned int v4; // ecx
  CISFBand *result; // eax
  size_t v6; // [esp-4h] [ebp-Ch]

  LODWORD(v6) = 56;
  memset(this, 0, v6);
  CToolbarBand::CToolbarBand(this);
  CSFToolbar::CSFToolbar((CISFBand *)((char *)this + 56));
  *((_DWORD *)this + 11) |= 1u;
  *((_DWORD *)this + 89) = -1;
  *((_DWORD *)this + 76) |= 0x10000u;
  *(_DWORD *)this = &CISFBand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CISFBand::`vftable'{for `IDeskBand2'};
  *((_DWORD *)this + 3) = &CISFBand::`vftable'{for `IInputObject2'};
  *((_DWORD *)this + 4) = &CISFBand::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 5) = &CISFBand::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 6) = &CISFBand::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CISFBand::`vftable'{for `IFolderBandToolbar'};
  *((_DWORD *)this + 13) = &CISFBand::`vftable'{for `CToolbarBand'};
  *((_DWORD *)this + 14) = &CISFBand::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 15) = &CISFBand::`vftable'{for `IShellChangeNotify'};
  *((_DWORD *)this + 16) = &CISFBand::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 17) = &CISFBand::`vftable'{for `IEnterpriseDropTarget'};
  *((_DWORD *)this + 44) = &CISFBand::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 45) = &CISFBand::`vftable'{for `IShellFolderBand'};
  *((_DWORD *)this + 46) = &CISFBand::`vftable'{for `ISFToolbarTasksCallback'};
  *((_DWORD *)this + 47) = &CISFBand::`vftable'{for `CNotifySubclassWndProc'};
  *((_DWORD *)this + 78) = &CISFBand::`vftable'{for `IDeskBandInfo'};
  *((_DWORD *)this + 79) = &CISFBand::`vftable'{for `IFolderBandPriv'};
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"CascadeFolderBands",
                            0);
  v3 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 90) = 0;
  v4 = (BoolValueFromHKCUHKLM ? 0x800 : 0) | v3 & 0xFFFFF7FF;
  result = this;
  *((_DWORD *)this + 82) = v4;
  return result;
}
