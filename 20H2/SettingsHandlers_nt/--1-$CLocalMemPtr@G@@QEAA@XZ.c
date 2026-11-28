/*
 * XREFs of ??1?$CLocalMemPtr@G@@QEAA@XZ @ 0x180149CC0
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$5 @ 0x1802524E9 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1802524E9.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CLocalMemPtr<unsigned short>::~CLocalMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return LocalFree(v2);
}
