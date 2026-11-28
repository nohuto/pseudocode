/*
 * XREFs of ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1801E6E78
 * Callers:
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z @ 0x1801E6E44 (-GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x1801B9C18 (-ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4Support.c)
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x1801DD04C (-GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801EE95C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

char __fastcall wil::details_abi::ThreadLocalData::GetCaughtExceptionError(
        wil::details_abi::ThreadLocalData *this,
        struct wil::FailureInfo *a2,
        unsigned int a3,
        const struct DiagnosticsInfo *a4,
        int a5,
        void *a6)
{
  wil *v10; // rcx
  __int64 v11; // r9
  int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  char result; // al
  unsigned __int16 v21; // ax
  int v22; // eax
  __int64 v23; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+40h] [rbp-C0h]
  __int128 v25; // [rsp+50h] [rbp-B0h]
  _OWORD v26[9]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v27[2048]; // [rsp+100h] [rbp+0h] BYREF

  memset_0(v26, 0, sizeof(v26));
  if ( wil::details_abi::ThreadLocalData::GetLastError(this, (struct wil::FailureInfo *)v26, a3, 0)
    && (v12 = wil::ResultFromCaughtException(v10), DWORD1(v26[0]) == v12) )
  {
    v13 = v26[1];
    *(_OWORD *)a2 = v26[0];
    v14 = v26[2];
    *((_OWORD *)a2 + 1) = v13;
    v15 = v26[3];
    *((_OWORD *)a2 + 2) = v14;
    v16 = v26[4];
    *((_OWORD *)a2 + 3) = v15;
    v17 = v26[5];
    *((_OWORD *)a2 + 4) = v16;
    v18 = v26[6];
    *((_OWORD *)a2 + 5) = v17;
    v19 = v26[8];
    *((_OWORD *)a2 + 6) = v18;
    result = 1;
    *((_OWORD *)a2 + 7) = v26[7];
    *((_OWORD *)a2 + 8) = v19;
  }
  else
  {
    v21 = 0;
    v25 = 0LL;
    if ( a4 )
    {
      v21 = (unsigned __int16)a4[3];
      v25 = *(_OWORD *)&a4->cost;
    }
    v27[0] = 0;
    v22 = wil::details::ReportFailure_CaughtExceptionCommon(
            v25,
            v21,
            *((__int64 *)&v25 + 1),
            v11,
            v23,
            (__int64)a6,
            2,
            (__int64)v27,
            v24,
            2);
    return wil::details_abi::ThreadLocalData::GetLastError(this, a2, a3, v22);
  }
  return result;
}
