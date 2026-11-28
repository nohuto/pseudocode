/*
 * XREFs of WinbaseIsolationAwarePrivatetRgzlnPgpgk @ 0x180406A94
 * Callers:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x180406984 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall WinbaseIsolationAwarePrivatetRgzlnPgpgk()
{
  unsigned int v0; // ebx
  _ACTIVATION_CONTEXT *ActivationContext; // rax
  DWORD ModuleFileNameW; // eax
  DWORD LastError; // eax
  unsigned __int64 ulpCookie; // [rsp+40h] [rbp-2B8h] BYREF
  HINSTANCE__ *hmodSelf; // [rsp+48h] [rbp-2B0h] BYREF
  _ACTIVATION_CONTEXT_BASIC_INFORMATION actCtxBasicInfo; // [rsp+50h] [rbp-2A8h] BYREF
  tagACTCTX_SECTION_KEYED_DATA actCtxSectionKeyedData; // [rsp+60h] [rbp-298h] BYREF
  WCHAR rgchFullModulePath[264]; // [rsp+D0h] [rbp-228h] BYREF

  v0 = 0;
  ulpCookie = 0LL;
  if ( IsolationAwarePrivateT_SqbjaYRiRY || WinbaseIsolationAwarePrivateT_UnPgpgk != (HANDLE)-1LL )
    return 1;
  if ( QueryActCtxW(0x80000010, &WinbaseIsolationAwarePrivateT_UnPgpgk, 0LL, 1u, &actCtxBasicInfo, 0x10uLL, 0LL) )
  {
    ActivationContext = actCtxBasicInfo.ActivationContext;
    if ( actCtxBasicInfo.ActivationContext )
      goto LABEL_13;
    if ( GetModuleHandleExW(6u, (LPCWSTR)&WinbaseIsolationAwarePrivateT_UnPgpgk, &hmodSelf) )
    {
      ModuleFileNameW = GetModuleFileNameW(hmodSelf, rgchFullModulePath, 0x105u);
      if ( ModuleFileNameW )
      {
        if ( ModuleFileNameW >= 0x105 )
        {
          SetLastError(0x6Fu);
          return v0;
        }
        actCtxSectionKeyedData.cbSize = 56;
        actCtxSectionKeyedData.ulDataFormatVersion = 136;
        actCtxSectionKeyedData.lpData = rgchFullModulePath;
        *(_QWORD *)&actCtxSectionKeyedData.ulSectionGlobalDataLength = 3LL;
        *(_QWORD *)&actCtxSectionKeyedData.ulSectionTotalLength = hmodSelf;
        ActivationContext = (_ACTIVATION_CONTEXT *)CreateActCtxW((PCACTCTXW)&actCtxSectionKeyedData);
        actCtxBasicInfo.ActivationContext = ActivationContext;
        if ( ActivationContext != (_ACTIVATION_CONTEXT *)-1LL )
          goto LABEL_13;
        LastError = GetLastError();
        if ( LastError - 2 <= 1 || LastError - 1812 <= 3 )
        {
          ActivationContext = 0LL;
          actCtxBasicInfo.ActivationContext = 0LL;
LABEL_13:
          WinbaseIsolationAwarePrivateT_UnPgpgk = ActivationContext;
          if ( ActivateActCtx(ActivationContext, &ulpCookie) )
          {
            actCtxSectionKeyedData.cbSize = 112;
            if ( FindActCtxSectionStringW(0, 0LL, 2u, L"Comctl32.dll", &actCtxSectionKeyedData) )
              LoadLibraryW(L"Comctl32.dll");
            DeactivateActCtx(0, ulpCookie);
          }
          return 1;
        }
      }
    }
  }
  return v0;
}
