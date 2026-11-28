/*
 * XREFs of ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180041AA0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180038070 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180041A40 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x1800CED5C (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 * Callees:
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x1800A6784 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1801531A0 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

void __fastcall std::unique_lock<std::recursive_mutex>::_Validate(__int64 a1)
{
  __int128 v1; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v2[16]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+40h] [rbp-38h] BYREF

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
