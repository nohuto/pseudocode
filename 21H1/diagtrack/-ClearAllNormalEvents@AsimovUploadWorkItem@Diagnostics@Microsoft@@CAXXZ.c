/*
 * XREFs of ?ClearAllNormalEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXXZ @ 0x18018291C
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180024CC0 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18013E520 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

void Microsoft::Diagnostics::AsimovUploadWorkItem::ClearAllNormalEvents(void)
{
  _QWORD v0[9]; // [rsp+20h] [rbp-48h] BYREF

  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180380820 + 40LL))(xmmword_180380820);
  if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
  {
    v0[0] = off_1802D1310;
    v0[7] = v0;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant((_QWORD **)xmmword_1803808B0, (__int64)v0);
  }
}
