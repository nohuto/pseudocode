/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AD9AC
 * Callers:
 *     ??1?$CLocalMemPtr@G@@QEAA@XZ @ 0x1801ACE14 (--1-$CLocalMemPtr@G@@QEAA@XZ.c)
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801AE910 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x1801B08A8 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
