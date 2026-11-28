/*
 * XREFs of ??$try_lock_for@_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180048470
 * Callers:
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180046C20 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??$try_lock_for@_JU?$ratio@$00$0DOI@@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x18004850C (--$try_lock_for@_JU-$ratio@$00$0DOI@@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1800491A4 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x18004D3F0 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 */

__int64 __fastcall std::unique_lock<std::timed_mutex>::try_lock_for<__int64,std::ratio<1,1000>>(__int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v4[16]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+40h] [rbp-38h] BYREF

  if ( !*(_QWORD *)a1 )
  {
    v3 = *(_OWORD *)std::make_error_code(v4, 1LL);
    std::system_error::system_error(pExceptionObject, &v3);
    throw (std::system_error *)pExceptionObject;
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    v3 = *(_OWORD *)std::make_error_code(v4, 36LL);
    std::system_error::system_error(pExceptionObject, &v3);
    throw (std::system_error *)pExceptionObject;
  }
  result = std::timed_mutex::try_lock_for<__int64,std::ratio<1,1000>>();
  *(_BYTE *)(a1 + 8) = result;
  return result;
}
