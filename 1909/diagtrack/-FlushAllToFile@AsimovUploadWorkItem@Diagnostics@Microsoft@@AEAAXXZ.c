/*
 * XREFs of ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006A210
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006C5D0 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801DDB60 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  _QWORD v1[10]; // [rsp+28h] [rbp-50h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180386388 + 56LL))(qword_180386388);
  if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
  {
    v1[0] = off_18029A188;
    v1[7] = v1;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(*(&xmmword_180386410 + 1), v1);
  }
}
