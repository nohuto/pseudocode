/*
 * XREFs of ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180181070
 * Callers:
 *     ?HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E78C8 (-HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$alloc.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18011E2C0 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ??0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017E6B4 (--0Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x18011D724 (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_NtStatus(
    (__int64)this,
    (unsigned int)a2,
    a3,
    (__int64)a4,
    v4,
    retaddr,
    0,
    (unsigned int)a4);
}
