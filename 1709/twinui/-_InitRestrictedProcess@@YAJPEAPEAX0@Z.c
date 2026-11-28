/*
 * XREFs of ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180475714
 * Callers:
 *     CoCreateInstanceWithRestrictedToken @ 0x1804758A4 (CoCreateInstanceWithRestrictedToken.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     CloseHandle_0 @ 0x1800EEF79 (CloseHandle_0.c)
 *     CreateEventW_0 @ 0x1800EEFA9 (CreateEventW_0.c)
 *     GetCurrentProcess_0 @ 0x1800EEFAF (GetCurrentProcess_0.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x18047544C (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x180475588 (-_GetCommandLine@@YAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall _InitRestrictedProcess(void **phProcess, void **phEventWait)
{
  void *v2; // rsi
  HANDLE CurrentProcess_0; // rax
  const wchar_t *v6; // rcx
  int Error; // ebx
  unsigned int v8; // r8d
  HANDLE EventW_0; // rdi
  void *hThread; // rcx
  void *TokenHandle; // [rsp+60h] [rbp-A0h] BYREF
  void *hTokenRestricted; // [rsp+68h] [rbp-98h] BYREF
  _PROCESS_INFORMATION pi; // [rsp+70h] [rbp-90h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-70h] BYREF
  WCHAR szCommandLine[264]; // [rsp+100h] [rbp+0h] BYREF

  *phProcess = 0LL;
  v2 = 0LL;
  *phEventWait = 0LL;
  hTokenRestricted = 0LL;
  CurrentProcess_0 = GetCurrentProcess_0();
  if ( OpenProcessToken(CurrentProcess_0, 0x8Bu, &TokenHandle) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = _CreateRestrictedTokenFromSpecifiedToken(0x2000u, TokenHandle, &hTokenRestricted);
    CloseHandle_0(TokenHandle);
    v2 = hTokenRestricted;
  }
  if ( Error >= 0 )
  {
    Error = _GetCommandLine(v6, szCommandLine, v8);
    if ( Error >= 0 )
    {
      EventW_0 = CreateEventW_0(0LL, 0, 0, L"22d8c27b-47a1-48d1-ad08-7da7abd79617");
      if ( EventW_0 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        StartupInfo.cb = 104;
        memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
        StartupInfo.dwFlags = 128;
        if ( CreateProcessAsUserW(v2, 0LL, szCommandLine, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &pi) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_12;
        }
        hThread = pi.hThread;
        *phProcess = pi.hProcess;
        *phEventWait = EventW_0;
        EventW_0 = 0LL;
        CloseHandle_0(hThread);
LABEL_12:
        if ( EventW_0 )
          CloseHandle_0(EventW_0);
      }
    }
  }
  return (unsigned int)Error;
}
