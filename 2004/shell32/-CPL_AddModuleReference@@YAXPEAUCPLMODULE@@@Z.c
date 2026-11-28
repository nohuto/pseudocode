/*
 * XREFs of ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18043A404
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6340 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1800E6AB4 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

void __fastcall CPL_AddModuleReference(struct CPLMODULE *a1)
{
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  ++*(_DWORD *)a1;
  LeaveCriticalSection(&g_csCPLLoadedLock);
}
