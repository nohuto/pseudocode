/*
 * XREFs of ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18005B19C
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBVTriggerLatency@23@@Z @ 0x18005A6F8 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBVTriggerLate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18017F570 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(
        __int64 a1,
        unsigned __int16 a2,
        char a3)
{
  __int128 v6; // [rsp+20h] [rbp-50h]
  __int64 (__fastcall **v7)(); // [rsp+30h] [rbp-40h] BYREF
  __int128 v8; // [rsp+38h] [rbp-38h]
  __int64 (__fastcall ***v9)(); // [rsp+68h] [rbp-8h]
  unsigned __int16 v10; // [rsp+90h] [rbp+20h] BYREF

  LOBYTE(v10) = 1;
  HIBYTE(v10) = a3;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)xmmword_1802D6828 + 72LL))(
         xmmword_1802D6828,
         a2,
         v10) )
  {
    return 1;
  }
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) <= 1u )
    return 0;
  *((_QWORD *)&v6 + 1) = &v10;
  LOWORD(v6) = a2;
  v7 = off_1801FB7E8;
  BYTE2(v6) = a3;
  v9 = &v7;
  LOBYTE(v10) = 0;
  v8 = v6;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_1802D68B8, &v7);
  return v10;
}
