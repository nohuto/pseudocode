/*
 * XREFs of ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x1800553C8
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x180054758 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801DDB60 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(__int64 a1, __int64 a2, char a3)
{
  __int16 v4; // di
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-50h]
  __int64 (__fastcall **v8)(); // [rsp+30h] [rbp-40h] BYREF
  __int128 v9; // [rsp+38h] [rbp-38h]
  __int64 (__fastcall ***v10)(); // [rsp+68h] [rbp-8h]
  unsigned __int16 v11; // [rsp+90h] [rbp+20h] BYREF

  v4 = a2;
  v5 = *(_QWORD *)qword_180386388;
  LOBYTE(v11) = 1;
  HIBYTE(v11) = a3;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, _QWORD))(v5 + 80))(qword_180386388, a2, v11) )
    return 1;
  if ( (unsigned __int16)(qword_1803864AE - 3) <= 1u )
    return 0;
  *((_QWORD *)&v7 + 1) = &v11;
  LOWORD(v7) = v4;
  v8 = off_180293A38;
  BYTE2(v7) = a3;
  v10 = &v8;
  LOBYTE(v11) = 0;
  v9 = v7;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(*(&xmmword_180386410 + 1), &v8);
  return v11;
}
