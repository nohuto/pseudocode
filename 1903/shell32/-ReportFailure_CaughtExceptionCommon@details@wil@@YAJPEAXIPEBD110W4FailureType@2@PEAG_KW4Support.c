/*
 * XREFs of ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x1801CC540
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1801C4F64 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x1800934F4 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionCommon(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rcx
  int v12; // ebx
  char v13; // al
  __int64 v15; // [rsp+38h] [rbp-60h]
  _BYTE v16[8]; // [rsp+50h] [rbp-48h] BYREF

  v16[0] = 0;
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)(a8 + 2 * v9) );
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (v12 = g_pfnResultFromCaughtExceptionInternal(a8 + 2 * v9, 2048 - v9, v16), v12 >= 0) )
  {
    v12 = -2147024322;
  }
  v13 = 1;
  if ( v16[0] )
    v13 = 5;
  LODWORD(v15) = v12;
  wil::details::ReportFailure(a1, a2, a3, 0LL, 0LL, a6, 2, v15, a8, v13);
  return (unsigned int)v12;
}
