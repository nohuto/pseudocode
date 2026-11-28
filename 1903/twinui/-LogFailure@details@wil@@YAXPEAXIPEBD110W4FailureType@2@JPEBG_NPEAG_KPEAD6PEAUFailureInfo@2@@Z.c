/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18005660C
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180056530 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800564E0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x180056850 (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x18005686C (-RecordLog@details@wil@@YAHJ@Z.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x180090EB0 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x180110300 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x180110A64 (-RecordException@details@wil@@YAHJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180111654 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall wil::details::LogFailure(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *functionName,
        char *code,
        void *returnAddress,
        wil::FailureType type,
        HRESULT hr,
        const wchar_t *message,
        bool debugString,
        wchar_t *callContextString,
        unsigned __int64 failure,
        char *callerReturnAddress_0,
        unsigned __int64 lineNumber_0,
        wil::FailureInfo *fileName_0)
{
  HRESULT v17; // edi
  int v19; // ebp
  int v20; // eax
  const wchar_t *v21; // rax
  DWORD CurrentThreadId; // eax
  wil::details::in1diag3 *v23; // rcx
  const char *ModuleName; // rax
  BOOL IsDebuggerPresent; // eax

  v17 = hr;
  v19 = 0;
  *callContextString = 0;
  *callerReturnAddress_0 = 0;
  if ( type )
  {
    switch ( type )
    {
      case Return:
        v20 = wil::details::RecordReturn(hr);
        break;
      case Log:
        if ( hr >= 0 )
        {
          v17 = -2147024228;
          wil::details::ReportFailure_Hr(
            callerReturnAddress,
            lineNumber,
            fileName,
            functionName,
            code,
            returnAddress,
            Log,
            -2147024228);
        }
        v20 = wil::details::RecordLog(v17);
        break;
      case FailFast:
        v20 = wil::details::RecordFailFast(hr);
        break;
      default:
        goto LABEL_5;
    }
  }
  else
  {
    v20 = wil::details::RecordException(hr);
  }
  v19 = v20;
LABEL_5:
  fileName_0->type = type;
  fileName_0->hr = v17;
  fileName_0->failureId = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v21 = message;
  if ( !message || !*message )
    v21 = 0LL;
  fileName_0->pszMessage = v21;
  CurrentThreadId = GetCurrentThreadId();
  fileName_0->pszFile = fileName;
  fileName_0->threadId = CurrentThreadId;
  fileName_0->pszCode = code;
  fileName_0->returnAddress = returnAddress;
  fileName_0->callerReturnAddress = callerReturnAddress;
  fileName_0->uLineNumber = lineNumber;
  fileName_0->cFailureCount = v19;
  fileName_0->pszFunction = functionName;
  fileName_0->pszCallContext = 0LL;
  memset_0(&fileName_0->callContextOriginating, 0, 0x30uLL);
  if ( wil::details::g_pfnGetModuleName )
    ModuleName = wil::details::g_pfnGetModuleName();
  else
    ModuleName = 0LL;
  fileName_0->pszModule = ModuleName;
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
    wil::details::g_pfnGetContextAndNotifyFailure(fileName_0, callerReturnAddress_0, 0x400uLL);
  if ( wil::details::g_pfnLoggingCallback )
    wil::details::g_pfnLoggingCallback(fileName_0);
  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(fileName_0);
  if ( fileName_0->hr >= 0 )
  {
    if ( type != FailFast )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v23);
    fileName_0->hr = -2147418113;
  }
  if ( wil::g_fIsDebuggerPresent )
    goto LABEL_40;
  if ( wil::g_pfnIsDebuggerPresent )
  {
    IsDebuggerPresent = wil::g_pfnIsDebuggerPresent();
  }
  else
  {
    if ( ::IsDebuggerPresent() )
      goto LABEL_40;
    IsDebuggerPresent = 0;
  }
  if ( !IsDebuggerPresent )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(fileName_0, 0LL, 0LL);
    goto LABEL_24;
  }
LABEL_40:
  if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    g_pfnResultLoggingCallback(fileName_0, callContextString, 0x800uLL);
  if ( !*callContextString )
    wil::GetFailureLogString(callContextString, 0x800uLL, fileName_0);
  OutputDebugStringW(callContextString);
LABEL_24:
  if ( wil::g_fBreakOnFailure )
  {
    if ( wil::details::g_pfnDebugBreak )
      wil::details::g_pfnDebugBreak();
  }
}
