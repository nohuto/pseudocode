/*
 * XREFs of ?FlushPreCompressBuffers@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@@Z @ 0x18014D734
 * Callers:
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014D690 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18013E520 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int16 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::FlushPreCompressBuffers(__int64 a1, char a2)
{
  __int16 result; // ax
  __int64 (__fastcall **v4)(); // [rsp+20h] [rbp-48h] BYREF
  char v5; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall ***v6)(); // [rsp+58h] [rbp-10h]

  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180380820 + 64LL))(xmmword_180380820);
  result = dword_180380946 - 3;
  if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
  {
    v4 = off_1802D0A80;
    v5 = a2;
    v6 = &v4;
    return Microsoft::Diagnostics::TenantManager::DoForEachTenant((_QWORD **)xmmword_1803808B0, (__int64)&v4);
  }
  return result;
}
