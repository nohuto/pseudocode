/*
 * XREFs of ??1COpenControlPanel@@EAE@XZ @ 0x698F56E7
 * Callers:
 *     ??_ECOpenControlPanel@@EAEPAXI@Z @ 0x698F56C0 (--_ECOpenControlPanel@@EAEPAXI@Z.c)
 * Callees:
 *     ??1CExecuteCommandBase@@MAE@XZ @ 0x698F5765 (--1CExecuteCommandBase@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COpenControlPanel::~COpenControlPanel(COpenControlPanel *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 22);
  *(_DWORD *)this = &COpenControlPanel::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &COpenControlPanel::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)this + 3) = &COpenControlPanel::`vftable'{for `IObjectWithAssociationElement'};
  *((_DWORD *)this + 4) = &COpenControlPanel::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 18) = &COpenControlPanel::`vftable'{for `IOpenControlPanel'};
  *((_DWORD *)this + 19) = &COpenControlPanel::`vftable'{for `IControlPanelPrivate'};
  *((_DWORD *)this + 20) = &COpenControlPanel::`vftable'{for `IInitializeCommand'};
  CoTaskMemFree(v2);
  CoTaskMemFree(*((LPVOID *)this + 23));
  CExecuteCommandBase::~CExecuteCommandBase(this);
}
