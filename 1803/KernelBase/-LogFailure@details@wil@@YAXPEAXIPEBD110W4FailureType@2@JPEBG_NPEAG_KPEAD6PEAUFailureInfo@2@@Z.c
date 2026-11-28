/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180028974
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x1800288B0 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180028864 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     _lambda_de60afcaebfad0251941b14b9f500853_::_lambda_invoker_cdecl_ @ 0x180028B80 (_lambda_de60afcaebfad0251941b14b9f500853_--_lambda_invoker_cdecl_.c)
 *     IsDebuggerPresent @ 0x180028B90 (IsDebuggerPresent.c)
 *     GetCurrentThreadId @ 0x180028BB0 (GetCurrentThreadId.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x180028BC0 (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x180028BD8 (-RecordLog@details@wil@@YAHJ@Z.c)
 *     OutputDebugStringW @ 0x180038B60 (OutputDebugStringW.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x180073510 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180073A30 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x1800AC2BC (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x1800AC6A4 (-RecordException@details@wil@@YAHJ@Z.c)
 */

void __fastcall wil::details::LogFailure(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        _WORD *a9,
        char a10,
        wil *lpOutputString,
        __int64 a12,
        char *a13,
        __int64 a14,
        unsigned __int64 a15)
{
  int v16; // edx
  unsigned int v18; // edi
  int v20; // esi
  int v21; // eax
  char v22; // di
  _WORD *v23; // rax
  wil::details::in1diag3 *v24; // rcx
  const struct wil::FailureInfo *v25; // r9
  const char *ModuleName; // rax

  v16 = 0;
  v18 = a8;
  v20 = 0;
  *(_WORD *)lpOutputString = 0;
  *a13 = 0;
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v21 = wil::details::RecordReturn((wil::details *)a8, 0);
        break;
      case 2:
        if ( (a8 & 0x80000000) == 0 )
        {
          v18 = -2147024228;
          wil::details::ReportFailure_Hr(a1, a2, a3, a4, a5, a6, 2, -2147024228);
        }
        v21 = wil::details::RecordLog((wil::details *)v18, v16);
        break;
      case 3:
        v21 = wil::details::RecordFailFast((wil::details *)a8, 0);
        break;
      default:
        goto LABEL_5;
    }
  }
  else
  {
    v21 = wil::details::RecordException((wil::details *)a8, 0);
  }
  v20 = v21;
LABEL_5:
  *(_DWORD *)(a15 + 4) = v18;
  v22 = 1;
  *(_DWORD *)a15 = a7;
  *(_DWORD *)(a15 + 8) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v23 = a9;
  if ( !a9 || !*a9 )
    v23 = 0LL;
  *(_QWORD *)(a15 + 16) = v23;
  *(_DWORD *)(a15 + 24) = GetCurrentThreadId();
  *(_QWORD *)(a15 + 32) = a5;
  *(_DWORD *)(a15 + 60) = v20;
  *(_QWORD *)(a15 + 128) = a6;
  *(_QWORD *)(a15 + 136) = a1;
  *(_QWORD *)(a15 + 48) = a3;
  *(_DWORD *)(a15 + 56) = a2;
  *(_QWORD *)(a15 + 40) = a4;
  *(_QWORD *)(a15 + 64) = 0LL;
  memset_0((void *)(a15 + 72), 0, 0x30uLL);
  if ( wil::details::g_pfnGetModuleName )
  {
    if ( (char *)wil::details::g_pfnGetModuleName == (char *)lambda_de60afcaebfad0251941b14b9f500853_::_lambda_invoker_cdecl_ )
      ModuleName = (const char *)lambda_de60afcaebfad0251941b14b9f500853_::_lambda_invoker_cdecl_();
    else
      ModuleName = wil::details::g_pfnGetModuleName();
  }
  else
  {
    ModuleName = 0LL;
  }
  *(_QWORD *)(a15 + 120) = ModuleName;
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
    wil::details::g_pfnGetContextAndNotifyFailure((struct wil::FailureInfo *)a15, a13, 0x400uLL);
  if ( wil::details::g_pfnLoggingCallback )
    wil::details::g_pfnLoggingCallback((const struct wil::FailureInfo *)a15);
  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback((const struct wil::FailureInfo *)a15);
  if ( *(int *)(a15 + 4) >= 0 )
  {
    if ( a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v24);
    *(_DWORD *)(a15 + 4) = -2147418113;
  }
  if ( !wil::g_fIsDebuggerPresent
    && !(wil::g_pfnIsDebuggerPresent ? wil::g_pfnIsDebuggerPresent() : IsDebuggerPresent()) )
  {
    v22 = 0;
  }
  if ( a10 || v22 )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048LL);
    if ( !*(_WORD *)lpOutputString )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v25);
    if ( v22 )
      OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a15, 0LL, 0LL);
  }
  if ( wil::g_fBreakOnFailure )
  {
    if ( wil::details::g_pfnDebugBreak )
      wil::details::g_pfnDebugBreak();
  }
}
