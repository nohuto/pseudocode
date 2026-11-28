/*
 * XREFs of ??0CConflictInterrupt@@AAE@XZ @ 0x69BD0ED0
 * Callers:
 *     ?s_CreateInstance@CConflictInterrupt@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIConflictOperationScheduler@@ABU_GUID@@PAPAX@Z @ 0x69BD6918 (-s_CreateInstance@CConflictInterrupt@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     <none>
 */

CConflictInterrupt *__thiscall CConflictInterrupt::CConflictInterrupt(CConflictInterrupt *this)
{
  CConflictInterrupt *result; // eax

  *(_DWORD *)this = &CConflictInterrupt::`vftable'{for `IConflictInterrupt'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CConflictInterrupt::`vftable'{for `IConflictInterruptFilter'};
  *((_DWORD *)this + 2) = &CConflictInterrupt::`vftable'{for `IConflictItemDataCallback'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = 8;
  *((_DWORD *)this + 6) = 2;
  return result;
}
