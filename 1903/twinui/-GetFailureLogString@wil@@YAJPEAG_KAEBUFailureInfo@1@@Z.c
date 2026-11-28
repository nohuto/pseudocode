/*
 * XREFs of ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x180110300
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18005660C (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z @ 0x18011090C (-MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x1801117E0 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180110740 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 */

__int64 __fastcall wil::GetFailureLogString(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        const wil::FailureInfo *failure)
{
  void (__fastcall *v6)(wil::FailureInfo *, wchar_t *, unsigned __int64); // rax
  const char *v7; // rsi
  DWORD hr; // r8d
  const wchar_t *v9; // rdi
  void *returnAddress; // rax
  const char *pszModule; // r9
  wchar_t *v12; // rax
  wchar_t *v13; // rbp
  DWORD CurrentThreadId; // eax
  wchar_t *v15; // rax
  wchar_t *v16; // rax
  const char *pszFunction; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-258h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-258h]
  DWORD nSize[2]; // [rsp+28h] [rbp-250h]
  va_list *Arguments; // [rsp+30h] [rbp-248h]
  wchar_t szErrorText[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( cchDest )
  {
    if ( pszDest )
    {
      v6 = g_pfnResultLoggingCallback;
      *pszDest = 0;
      if ( !v6 || !wil::details::g_resultMessageCallbackSet || (v6(failure, pszDest, cchDest), !*pszDest) )
      {
        v7 = &byte_1804C6CA7;
        if ( failure->type )
        {
          switch ( failure->type )
          {
            case Return:
              v7 = "ReturnHr";
              break;
            case Log:
              v7 = "LogHr";
              break;
            case FailFast:
              v7 = "FailFast";
              break;
          }
        }
        else
        {
          v7 = "Exception";
        }
        hr = failure->hr;
        szErrorText[0] = 0;
        FormatMessageW(0x1200u, 0LL, hr, 0x400u, szErrorText, 0x100u, 0LL);
        v9 = &pszDest[cchDest];
        returnAddress = failure->returnAddress;
        pszModule = failure->pszModule;
        if ( failure->pszFile )
        {
          LODWORD(lpBuffer) = failure->uLineNumber;
          v12 = wil::details::LogStringPrintf(
                  pszDest,
                  v9,
                  L"%hs(%d)\\%hs!%p: ",
                  failure->pszFile,
                  lpBuffer,
                  pszModule,
                  returnAddress);
        }
        else
        {
          v12 = wil::details::LogStringPrintf(pszDest, v9, L"%hs!%p: ", pszModule, returnAddress);
        }
        v13 = v12;
        if ( failure->callerReturnAddress )
          v13 = wil::details::LogStringPrintf(v12, v9, L"(caller: %p) ");
        CurrentThreadId = GetCurrentThreadId();
        LODWORD(Arguments) = failure->hr;
        nSize[0] = CurrentThreadId;
        LODWORD(lpBuffera) = failure->cFailureCount;
        v15 = wil::details::LogStringPrintf(
                v13,
                v9,
                L"%hs(%d) tid(%x) %08X %ws",
                v7,
                lpBuffera,
                *(_QWORD *)nSize,
                Arguments,
                szErrorText);
        if ( failure->pszMessage || failure->pszCallContext || failure->pszFunction )
        {
          v16 = wil::details::LogStringPrintf(v15, v9, L"    ");
          if ( failure->pszMessage )
            v16 = wil::details::LogStringPrintf(v16, v9, L"Msg:[%ws] ");
          if ( failure->pszCallContext )
            v16 = wil::details::LogStringPrintf(v16, v9, L"CallContext:[%hs] ");
          pszFunction = failure->pszFunction;
          if ( failure->pszCode )
          {
            wil::details::LogStringPrintf(v16, v9, L"[%hs(%hs)]\n", pszFunction, failure->pszCode);
          }
          else if ( pszFunction )
          {
            wil::details::LogStringPrintf(v16, v9, L"[%hs]\n");
          }
          else
          {
            wil::details::LogStringPrintf(v16, v9, L"\n");
          }
        }
      }
    }
  }
  return 0LL;
}
