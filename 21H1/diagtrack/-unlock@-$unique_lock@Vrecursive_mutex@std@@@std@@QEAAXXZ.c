/*
 * XREFs of ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18017D1B0
 * Callers:
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18017CD8C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18021373C (-CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_.c)
 * Callees:
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4errc@1@@Z @ 0x1800BE6DC (-make_error_code@std@@YA-AVerror_code@1@W4errc@1@@Z.c)
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x180159738 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 */

void __fastcall std::unique_lock<std::recursive_mutex>::unlock(__int64 a1)
{
  std::_Mutex_base *v2; // rcx
  _BYTE v3[16]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(std::_Mutex_base **)a1;
  if ( !v2 || !*(_BYTE *)(a1 + 8) )
  {
    std::make_error_code((__int64)v3, 1);
    std::system_error::system_error((std::exception *)pExceptionObject);
    throw (std::system_error *)pExceptionObject;
  }
  std::_Mutex_base::unlock(v2);
  *(_BYTE *)(a1 + 8) = 0;
}
