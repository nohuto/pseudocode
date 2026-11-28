/*
 * XREFs of ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18004D5A0
 * Callers:
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18004BB5C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@shared_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800F7B38 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@shar.c)
 *     ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18018AA08 (-CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1800491A4 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x18004D3F0 (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 */

void __fastcall std::unique_lock<std::recursive_mutex>::unlock(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rcx
  int v3; // eax
  __int128 v4; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v5[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD pExceptionObject[7]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(struct _Mtx_internal_imp_t **)a1;
  if ( !v2 || !*(_BYTE *)(a1 + 8) )
  {
    v4 = *(_OWORD *)std::make_error_code((__int64)v5, 1);
    std::system_error::system_error(pExceptionObject, &v4);
    throw (std::system_error *)pExceptionObject;
  }
  v3 = _Mtx_unlock(v2);
  if ( v3 )
    std::_Throw_C_error(v3);
  *(_BYTE *)(a1 + 8) = 0;
}
