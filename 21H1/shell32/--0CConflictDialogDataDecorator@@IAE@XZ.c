/*
 * XREFs of ??0CConflictDialogDataDecorator@@IAE@XZ @ 0x69C2FE05
 * Callers:
 *     ?CreateInstance@CConflictDialogDataDecorator@@SGJPAUIConflictDialogData@@PAUIConflictDialogCallback@@PBVCMappingData@@ABU_GUID@@PAPAX@Z @ 0x69C307D7 (-CreateInstance@CConflictDialogDataDecorator@@SGJPAUIConflictDialogData@@PAUIConflictDialogCallb.c)
 * Callees:
 *     <none>
 */

CConflictDialogDataDecorator *__thiscall CConflictDialogDataDecorator::CConflictDialogDataDecorator(
        CConflictDialogDataDecorator *this)
{
  CConflictDialogDataDecorator *result; // eax

  *((_DWORD *)this + 2) = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 3) = 0;
  SHGetThreadRef((IUnknown **)this + 3);
  *(_DWORD *)this = &CConflictDialogDataDecorator::`vftable'{for `IConflictDialogData'};
  result = this;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 1) = &CConflictDialogDataDecorator::`vftable'{for `IConflictDialogDataMode'};
  *((_DWORD *)this + 2) = &CConflictDialogDataDecorator::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)this + 4) = 1;
  return result;
}
