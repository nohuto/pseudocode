/*
 * XREFs of ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180069094
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180069298 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18011D594 (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 *     ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180184164 (-CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x180064B60 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x1800692CC (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 */

void __fastcall std::unique_lock<std::recursive_mutex>::_Validate(__int64 a1)
{
  __int128 v1; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v2[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD pExceptionObject[7]; // [rsp+40h] [rbp-38h] BYREF

  if ( !*(_QWORD *)a1 )
  {
    v1 = *(_OWORD *)std::make_error_code(v2, 1LL);
    std::system_error::system_error(pExceptionObject, &v1);
    throw (std::system_error *)pExceptionObject;
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_OWORD *)std::make_error_code(v2, 36LL);
    std::system_error::system_error(pExceptionObject, &v1);
    throw (std::system_error *)pExceptionObject;
  }
}
