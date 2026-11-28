/*
 * XREFs of ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18007C000
 * Callers:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x18007A2AC (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18007BFB4 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180162D80 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z @ 0x180162E40 (-ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x180164834 (-ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4Support.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18017C6D8 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x18017C78C (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 * Callees:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18007C0D0 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 *     ?RethrowCaughtException@wil@@YAXXZ @ 0x1801630E0 (-RethrowCaughtException@wil@@YAXXZ.c)
 */

void __fastcall wil::details::ReportFailure(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *functionName,
        char *code,
        void *returnAddress,
        wil::FailureType type,
        HRESULT hr,
        wchar_t *message,
        wil::details::ReportFailureOptions options)
{
  bool fWantDebugString; // di
  wil *v11; // rcx
  unsigned __int64 v12; // [rsp+58h] [rbp-14E0h]
  unsigned __int64 v13; // [rsp+68h] [rbp-14D0h]
  wil::FailureInfo failure; // [rsp+80h] [rbp-14B8h] BYREF
  char callContextString[1024]; // [rsp+110h] [rbp-1428h] BYREF
  wchar_t debugString[2048]; // [rsp+510h] [rbp-1028h] BYREF

  fWantDebugString = type == Exception && (options & 4) == 0 && g_pfnThrowPlatformException;
  wil::details::LogFailure(
    callerReturnAddress,
    lineNumber,
    fileName,
    functionName,
    code,
    returnAddress,
    type,
    hr,
    message,
    fWantDebugString,
    debugString,
    v12,
    callContextString,
    v13,
    &failure);
  if ( (options & 2) == 0 )
  {
    if ( type != FailFast )
    {
      if ( type )
        return;
      if ( fWantDebugString )
        g_pfnThrowPlatformException(&failure, debugString);
      if ( (options & 4) != 0 )
        wil::RethrowCaughtException(v11);
      if ( wil::details::g_pfnThrowResultException )
        wil::details::g_pfnThrowResultException(&failure);
    }
    __fastfail(7u);
  }
}
