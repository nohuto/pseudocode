/*
 * XREFs of ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x1800B1DBC
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B1068 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18013E520 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_46663cf5b324cc02d1dd4f054fa11393__void_ @ 0x18017ADF8 (std--function_long___cdecl(Microsoft--Diagnostics--Tenant_-)_--function_long___cdecl(Microsoft--.c)
 *     _lambda_46663cf5b324cc02d1dd4f054fa11393_::_lambda_46663cf5b324cc02d1dd4f054fa11393_ @ 0x18017B868 (_lambda_46663cf5b324cc02d1dd4f054fa11393_--_lambda_46663cf5b324cc02d1dd4f054fa11393_.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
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
  v3 = *(_QWORD *)xmmword_180380820;
  LOBYTE(v10) = 1;
  BYTE1(v10) = a3;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(v3 + 80))(
         xmmword_180380820,
         a2,
         (unsigned __int16)v10) )
  {
    return 1;
  }
  if ( (unsigned __int16)(dword_180380946 - 3) <= 1u )
    return 0;
  LOBYTE(v10) = 0;
  v7 = *(_OWORD *)lambda_46663cf5b324cc02d1dd4f054fa11393_::_lambda_46663cf5b324cc02d1dd4f054fa11393_(
                    v8,
                    &v11,
                    &v12,
                    &v10);
  v5 = std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_46663cf5b324cc02d1dd4f054fa11393__void_(
         v9,
         &v7);
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(v6, v5);
  return v10;
}
