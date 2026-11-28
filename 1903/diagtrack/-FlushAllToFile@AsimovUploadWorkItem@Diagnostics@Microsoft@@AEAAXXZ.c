/*
 * XREFs of ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006036C
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180062644 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801DDD40 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  _QWORD v1[10]; // [rsp+28h] [rbp-50h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180381278 + 56LL))(qword_180381278);
  if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
  {
    v1[0] = off_180295CD8;
    v1[7] = v1;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(*(&xmmword_180381300 + 1), v1);
  }
}
