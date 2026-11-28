/*
 * XREFs of ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x1801B9C18
 * Callers:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1801B9BA8 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1801E6E78 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x1800C6D44 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionCommon(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  __int64 v11; // rcx
  char v14; // bl
  int v15; // edi
  char v16; // cl
  __int64 v19; // [rsp+38h] [rbp-60h]
  _BYTE v20[8]; // [rsp+50h] [rbp-48h] BYREF

  v20[0] = 0;
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)(a8 + 2 * v11) );
  v14 = 1;
  if ( g_pfnResultFromCaughtExceptionInternal
    && (v15 = g_pfnResultFromCaughtExceptionInternal(a8 + 2 * v11, 2048 - v11, v20), v15 < 0) )
  {
    v16 = 1;
  }
  else
  {
    v16 = 0;
    v15 = -2147024322;
  }
  if ( !a10 && !v16 )
    a7 = 3;
  if ( v20[0] )
    v14 = 5;
  LODWORD(v19) = v15;
  wil::details::ReportFailure(a1, a2, a3, 0LL, 0LL, a6, a7, v19, a8, v14);
  return (unsigned int)v15;
}
