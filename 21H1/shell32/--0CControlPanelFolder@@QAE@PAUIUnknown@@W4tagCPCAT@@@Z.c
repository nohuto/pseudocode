/*
 * XREFs of ??0CControlPanelFolder@@QAE@PAUIUnknown@@W4tagCPCAT@@@Z @ 0x69945E61
 * Callers:
 *     ?CControlPanelFolder_CreateInstance@@YGJW4tagCPCAT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69945A3C (-CControlPanelFolder_CreateInstance@@YGJW4tagCPCAT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CControlPanelFolder::CControlPanelFolder(_DWORD *this, _DWORD *a2, int a3)
{
  _DWORD *v4; // ecx

  v4 = a2;
  this[1] = &CAggregatedUnknown::CUnkInner::`vftable';
  this[2] = 1;
  if ( !a2 )
    v4 = this + 1;
  this[3] = v4;
  this[15] = a3;
  this[13] = 0;
  this[14] = 0;
  this[16] = 0;
  this[17] = 0;
  *this = &CControlPanelFolder::`vftable'{for `CAggregatedUnknown'};
  this[4] = &CControlPanelFolder::`vftable'{for `IShellFolder2'};
  this[5] = &CControlPanelFolder::`vftable'{for `IPersistFolder2'};
  this[6] = &CControlPanelFolder::`vftable'{for `IFolderType'};
  this[7] = &CControlPanelFolder::`vftable'{for `IContextMenuCB'};
  this[8] = &CControlPanelFolder::`vftable'{for `IRegItemCustomAttributes'};
  this[9] = &CControlPanelFolder::`vftable'{for `IExplorerPaneVisibility'};
  this[10] = &CControlPanelFolder::`vftable'{for `IAliasedNamespace'};
  this[11] = &CControlPanelFolder::`vftable'{for `ISearchBoxSettings'};
  this[12] = &CControlPanelFolder::`vftable'{for `IUpdateIDList'};
  this[24] = 0;
  this[25] = 0;
  this[26] = 0;
  this[27] = 0;
  this[28] = 0;
  memset(this + 18, 0, 0x18u);
  return this;
}
