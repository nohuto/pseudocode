/*
 * XREFs of ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800636D4
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800648E8 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18017F570 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  _QWORD v1[10]; // [rsp+28h] [rbp-50h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)xmmword_1802D6828 + 48LL))(xmmword_1802D6828);
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
  {
    v1[0] = off_1801FB8C8;
    v1[7] = v1;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_1802D68B8, v1);
  }
}
