/*
 * XREFs of ?ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180071960
 * Callers:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800718BC (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18007DA30 (_alloca_probe.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x180090C0C (-ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4Support.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800C24CC (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionMsg(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        char *a9)
{
  unsigned int v11; // edi
  _WORD *v12; // rax
  __int64 v13; // rcx
  char *v14; // rax
  __int64 v15; // r10
  __int64 v16; // rcx
  signed __int64 v17; // r8
  __int16 v18; // dx
  char *v19; // r9
  char *v21; // [rsp+20h] [rbp-1058h]
  _WORD v22[2048]; // [rsp+50h] [rbp-1028h] BYREF

  v11 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v22, a2, a8, a9, v21);
  v12 = v22;
  v13 = 2048LL;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v13;
  }
  while ( v13 );
  if ( v13 )
  {
    v14 = (char *)&v22[2048 - v13];
    v15 = v13;
    v16 = 2147483646LL;
    v17 = (char *)L" -- " - v14;
    do
    {
      if ( !v16 )
        break;
      v18 = *(_WORD *)&v14[v17];
      if ( !v18 )
        break;
      *(_WORD *)v14 = v18;
      --v16;
      v14 += 2;
      --v15;
    }
    while ( v15 );
    v19 = v14 - 2;
    if ( v15 )
      v19 = v14;
    *(_WORD *)v19 = 0;
  }
  return wil::details::ReportFailure_CaughtExceptionCommon(a1, v11, a3);
}
