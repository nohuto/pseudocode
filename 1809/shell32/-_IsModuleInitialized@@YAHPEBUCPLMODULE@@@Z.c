/*
 * XREFs of ?_IsModuleInitialized@@YAHPEBUCPLMODULE@@@Z @ 0x180419DF8
 * Callers:
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1800FA958 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall _IsModuleInitialized(const struct CPLMODULE *a1)
{
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  LODWORD(a1) = *((_DWORD *)a1 + 146);
  LeaveCriticalSection(&g_csCPLLoadedLock);
  return (unsigned int)a1;
}
