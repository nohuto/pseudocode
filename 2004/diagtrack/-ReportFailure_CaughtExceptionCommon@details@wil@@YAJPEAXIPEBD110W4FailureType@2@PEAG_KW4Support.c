/*
 * XREFs of ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x1802A6F20
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1802A6C2C (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18023EA68 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionCommon(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        _WORD *a8)
{
  _WORD *v8; // rdi
  __int64 v9; // r9
  signed int v13; // ebx
  char v14; // al
  __int64 v16; // [rsp+20h] [rbp-48h]

  v8 = a8;
  a7 = 0;
  v9 = -1LL;
  do
    ++v9;
  while ( a8[v9] );
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (v13 = g_pfnResultFromCaughtExceptionInternal(&a8[v9], 2048 - v9, &a7), v13 >= 0) )
  {
    v13 = -2147024322;
  }
  v14 = 1;
  if ( a7 )
    v14 = 5;
  wil::details::ReportFailure(a1, a2, a3, v9, v16, a6, 2, v13, v8, v14);
  return (unsigned int)v13;
}
