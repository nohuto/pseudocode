/*
 * XREFs of ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18011C86C
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BBB8 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x180137BC0 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_262de21184236df216810af2d4886afa__void_ @ 0x180173928 (std--function_long___cdecl(Microsoft--Diagnostics--Tenant_-)_--function_long___cdecl(Microsoft--.c)
 *     _lambda_262de21184236df216810af2d4886afa_::_lambda_262de21184236df216810af2d4886afa_ @ 0x180174384 (_lambda_262de21184236df216810af2d4886afa_--_lambda_262de21184236df216810af2d4886afa_.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(__int64 a1, char a2)
{
  char result; // al
  __int64 v3; // rax
  __int64 v4; // r9
  __int128 v5; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+90h] [rbp+8h] BYREF
  char v9; // [rsp+98h] [rbp+10h] BYREF

  v9 = a2;
  v8 = a1;
  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_1803829B0 + 88LL))(xmmword_1803829B0);
  if ( result )
  {
    if ( (unsigned __int16)(dword_180382AD6 - 3) > 1u )
    {
      LOBYTE(v8) = 1;
      v5 = *(_OWORD *)lambda_262de21184236df216810af2d4886afa_::_lambda_262de21184236df216810af2d4886afa_(
                        v6,
                        &v9,
                        &v8,
                        xmmword_180382A40);
      v3 = std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_262de21184236df216810af2d4886afa__void_(
             v7,
             &v5);
      Microsoft::Diagnostics::TenantManager::DoForEachTenant(v4, v3);
      return v8;
    }
    else
    {
      return 1;
    }
  }
  return result;
}
