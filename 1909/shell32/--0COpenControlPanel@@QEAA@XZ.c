/*
 * XREFs of ??0COpenControlPanel@@QEAA@XZ @ 0x1800F9984
 * Callers:
 *     COpenControlPanel_CreateInstance @ 0x1800F98A0 (COpenControlPanel_CreateInstance.c)
 * Callees:
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1800F9B74 (--0CExecuteCommandBase@@QEAA@XZ.c)
 */

COpenControlPanel *__fastcall COpenControlPanel::COpenControlPanel(COpenControlPanel *this)
{
  __int64 v1; // rcx

  CExecuteCommandBase::CExecuteCommandBase(this);
  *(_BYTE *)(v1 + 684) = 1;
  *(_QWORD *)(v1 + 16) = &COpenControlPanel::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)v1 = &COpenControlPanel::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &COpenControlPanel::`vftable'{for `IObjectWithAssociationElement'};
  *(_QWORD *)(v1 + 32) = &COpenControlPanel::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v1 + 112) = &COpenControlPanel::`vftable'{for `IOpenControlPanel'};
  *(_QWORD *)(v1 + 120) = &COpenControlPanel::`vftable'{for `IControlPanelPrivate'};
  *(_QWORD *)(v1 + 128) = &COpenControlPanel::`vftable'{for `IInitializeCommand'};
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 0LL;
  *(_DWORD *)(v1 + 160) = 0;
  *(_WORD *)(v1 + 164) = 0;
  return (COpenControlPanel *)v1;
}
