/*
 * XREFs of ??1?$CHeapMemPtr@G@@QEAA@XZ @ 0x18014AE4C
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker_::_1_::dtor$0 @ 0x18024FEEF (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--s_DeviceManagementWorker_--.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$7 @ 0x1802503AC (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$7.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$0 @ 0x1802503E2 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetOmadmValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CHeapMemPtr<unsigned short>::~CHeapMemPtr<unsigned short>(void **a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
