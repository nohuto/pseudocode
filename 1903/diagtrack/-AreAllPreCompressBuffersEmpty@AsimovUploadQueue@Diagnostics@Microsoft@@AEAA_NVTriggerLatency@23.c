/*
 * XREFs of ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18004A6A4
 * Callers:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18004A738 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801DDD40 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(__int64 a1, char a2)
{
  char result; // al
  __int128 v4; // [rsp+20h] [rbp-50h]
  __int64 (__fastcall **v5)(); // [rsp+30h] [rbp-40h] BYREF
  __int128 v6; // [rsp+38h] [rbp-38h]
  __int64 (__fastcall ***v7)(); // [rsp+68h] [rbp-8h]
  __int64 v8; // [rsp+80h] [rbp+10h] BYREF

  v8 = a1;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180381278 + 88LL))(qword_180381278);
  if ( result )
  {
    if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
    {
      *((_QWORD *)&v4 + 1) = &v8;
      LOBYTE(v4) = a2;
      v5 = off_180295BC8;
      v7 = &v5;
      LOBYTE(v8) = 1;
      v6 = v4;
      Microsoft::Diagnostics::TenantManager::DoForEachTenant(*(&xmmword_180381300 + 1), &v5);
      return v8;
    }
    else
    {
      return 1;
    }
  }
  return result;
}
