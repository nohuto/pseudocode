/*
 * XREFs of ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x18009D0A4
 * Callers:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x18009D038 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1800B3D1C (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     ?ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x1801CBA58 (-ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180020D04 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 wil::details::ReportFailure_CaughtExceptionCommon(__int64 a1, unsigned int a2, __int64 a3, ...)
{
  _WORD *v3; // rsi
  __int64 v4; // r9
  char v8; // bl
  signed int v9; // edi
  char v10; // cl
  int v11; // eax
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v15; // [rsp+A0h] [rbp+28h]
  __int64 v16; // [rsp+A8h] [rbp+30h]
  __int64 v17; // [rsp+B0h] [rbp+38h]
  _WORD *v18; // [rsp+B8h] [rbp+40h]
  __int64 v19; // [rsp+C0h] [rbp+48h]
  __int64 v20; // [rsp+C8h] [rbp+50h]
  va_list va1; // [rsp+D0h] [rbp+58h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _WORD *);
  v19 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, _QWORD);
  v3 = v18;
  LOBYTE(v13) = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( v18[v4] );
  v8 = 1;
  if ( g_pfnResultFromCaughtExceptionInternal
    && (v9 = g_pfnResultFromCaughtExceptionInternal(&v18[v4], 2048 - v4, (__int64 *)va), v9 < 0) )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v9 = -2147024322;
  }
  v11 = v17;
  if ( !(_DWORD)v20 && !v10 )
    v11 = 3;
  if ( (_BYTE)v13 )
    v8 = 5;
  wil::details::ReportFailure(a1, a2, a3, 0LL, 0LL, v16, v11, v9, v3, v8);
  return (unsigned int)v9;
}
