/*
 * XREFs of ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18011C90C
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BBB8 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x180137BC0 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_9cf80ae1bcf73ccb2e1e15f225f356e4__void_ @ 0x180173950 (std--function_long___cdecl(Microsoft--Diagnostics--Tenant_-)_--function_long___cdec_ea_180173950.c)
 *     _lambda_9cf80ae1bcf73ccb2e1e15f225f356e4_::_lambda_9cf80ae1bcf73ccb2e1e15f225f356e4_ @ 0x180174398 (_lambda_9cf80ae1bcf73ccb2e1e15f225f356e4_--_lambda_9cf80ae1bcf73ccb2e1e15f225f356e4_.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rax
  __int64 v5; // rax
  __int64 v6; // r10
  __int128 v7; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v9[64]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+90h] [rbp+10h] BYREF
  __int16 v11; // [rsp+98h] [rbp+18h] BYREF
  char v12; // [rsp+A0h] [rbp+20h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = a1;
  v3 = *(_QWORD *)xmmword_1803829B0;
  LOBYTE(v10) = 1;
  BYTE1(v10) = a3;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(v3 + 80))(
         xmmword_1803829B0,
         a2,
         (unsigned __int16)v10) )
  {
    return 1;
  }
  if ( (unsigned __int16)(dword_180382AD6 - 3) <= 1u )
    return 0;
  LOBYTE(v10) = 0;
  v7 = *(_OWORD *)lambda_9cf80ae1bcf73ccb2e1e15f225f356e4_::_lambda_9cf80ae1bcf73ccb2e1e15f225f356e4_(
                    v8,
                    &v11,
                    &v12,
                    &v10);
  v5 = std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_9cf80ae1bcf73ccb2e1e15f225f356e4__void_(
         v9,
         &v7);
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(v6, v5);
  return v10;
}
