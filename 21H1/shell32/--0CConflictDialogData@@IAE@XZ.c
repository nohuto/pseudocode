/*
 * XREFs of ??0CConflictDialogData@@IAE@XZ @ 0x69C2FDA4
 * Callers:
 *     ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SGKPAX@Z @ 0x69C368A0 (-s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SGKPAX@Z.c)
 * Callees:
 *     <none>
 */

CConflictDialogData *__thiscall CConflictDialogData::CConflictDialogData(CConflictDialogData *this)
{
  CConflictDialogData *result; // eax

  *((_DWORD *)this + 3) = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 4) = 0;
  SHGetThreadRef((IUnknown **)this + 4);
  *(_DWORD *)this = &CConflictDialogData::`vftable'{for `IConflictDialogData'};
  result = this;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 1) = &CConflictDialogData::`vftable'{for `IConflictDialogDataResponse'};
  *((_DWORD *)this + 2) = &CConflictDialogData::`vftable'{for `IConflictItemDataCallback'};
  *((_DWORD *)this + 3) = &CConflictDialogData::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)this + 5) = 1;
  *((_WORD *)this + 12) = 256;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = -1;
  *((_DWORD *)this + 8) = 0;
  return result;
}
