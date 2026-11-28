/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180182DCC
 * Callers:
 *     ??1?$CLocalMemPtr@G@@QEAA@XZ @ 0x1801822D8 (--1-$CLocalMemPtr@G@@QEAA@XZ.c)
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180183D20 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x180185B68 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
