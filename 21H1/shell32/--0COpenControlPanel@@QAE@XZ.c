/*
 * XREFs of ??0COpenControlPanel@@QAE@XZ @ 0x698F5A78
 * Callers:
 *     _COpenControlPanel_CreateInstance@12 @ 0x698F59F0 (_COpenControlPanel_CreateInstance@12.c)
 * Callees:
 *     ??0CExecuteCommandBase@@QAE@XZ @ 0x698F5AC6 (--0CExecuteCommandBase@@QAE@XZ.c)
 */

COpenControlPanel *__thiscall COpenControlPanel::COpenControlPanel(COpenControlPanel *this)
{
  int v1; // ecx
  COpenControlPanel *result; // eax

  CExecuteCommandBase::CExecuteCommandBase(this);
  *(_DWORD *)v1 = &COpenControlPanel::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v1 + 88) = 0;
  *(_DWORD *)(v1 + 92) = 0;
  *(_DWORD *)(v1 + 96) = 0;
  *(_WORD *)(v1 + 100) = 0;
  result = (COpenControlPanel *)v1;
  *(_DWORD *)(v1 + 8) = &COpenControlPanel::`vftable'{for `IExecuteCommand'};
  *(_DWORD *)(v1 + 12) = &COpenControlPanel::`vftable'{for `IObjectWithAssociationElement'};
  *(_DWORD *)(v1 + 16) = &COpenControlPanel::`vftable'{for `IObjectWithSelection'};
  *(_DWORD *)(v1 + 72) = &COpenControlPanel::`vftable'{for `IOpenControlPanel'};
  *(_DWORD *)(v1 + 76) = &COpenControlPanel::`vftable'{for `IControlPanelPrivate'};
  *(_DWORD *)(v1 + 80) = &COpenControlPanel::`vftable'{for `IInitializeCommand'};
  *(_BYTE *)(v1 + 620) = 1;
  return result;
}
