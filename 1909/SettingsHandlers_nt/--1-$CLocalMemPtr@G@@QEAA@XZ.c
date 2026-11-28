/*
 * XREFs of ??1?$CLocalMemPtr@G@@QEAA@XZ @ 0x1801822D8
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$5 @ 0x180183F89 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_180183F89.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLocalMemPtr<unsigned short>::~CLocalMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
