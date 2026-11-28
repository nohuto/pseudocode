/*
 * XREFs of ?Release@CConflictInterrupt@@UEAAKXZ @ 0x180350450
 * Callers:
 *     ?Release@CConflictInterrupt@@W7EAAKXZ @ 0x1800F4FA0 (-Release@CConflictInterrupt@@W7EAAKXZ.c)
 *     ?Release@CConflictInterrupt@@WBA@EAAKXZ @ 0x1800F4FB0 (-Release@CConflictInterrupt@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x18035489C (-s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@.c)
 * Callees:
 *     ??_GCConflictInterrupt@@AEAAPEAXI@Z @ 0x18034E55C (--_GCConflictInterrupt@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CConflictInterrupt::Release(CConflictInterrupt *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CConflictInterrupt::`scalar deleting destructor'(this);
  return v1;
}
