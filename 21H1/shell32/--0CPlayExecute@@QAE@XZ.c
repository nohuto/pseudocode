/*
 * XREFs of ??0CPlayExecute@@QAE@XZ @ 0x69A96E93
 * Callers:
 *     _CPlayCommandExecute_CreateInstance@12 @ 0x69AA02B0 (_CPlayCommandExecute_CreateInstance@12.c)
 * Callees:
 *     ??0CExecuteCommandBase@@QAE@XZ @ 0x698F5AC6 (--0CExecuteCommandBase@@QAE@XZ.c)
 */

CPlayExecute *__thiscall CPlayExecute::CPlayExecute(CPlayExecute *this)
{
  CPlayExecute *v1; // ecx
  CPlayExecute *result; // eax

  CExecuteCommandBase::CExecuteCommandBase(this);
  *(_DWORD *)v1 = &CPlayExecute::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 19) = 0;
  *((_DWORD *)v1 + 2) = &CPlayExecute::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)v1 + 3) = &CPlayExecute::`vftable'{for `IObjectWithAssociationElement'};
  *((_DWORD *)v1 + 4) = &CPlayExecute::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)v1 + 18) = &CPlayExecute::`vftable';
  *((_DWORD *)v1 + 20) = 0;
  return result;
}
