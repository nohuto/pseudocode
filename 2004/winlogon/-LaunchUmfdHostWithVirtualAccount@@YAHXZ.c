/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140033B20
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x140033A80 (-LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140034910 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400262A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14003402C (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z @ 0x140034098 (-CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPE.c)
 *     ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x1400341D4 (-LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z.c)
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x1400344C4 (-MapUmfdVirtualAccount@@YAJXZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x14008F97C (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 */

_BOOL8 LaunchUmfdHostWithVirtualAccount(void)
{
  HANDLE v0; // r14
  int v1; // edi
  WCHAR *v2; // rsi
  int v3; // ebx
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int16 *v7; // rax
  NTSTATUS v8; // ebx
  __int128 *v9; // rcx
  int ProcThreadAttributeList; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v11; // rdi
  signed __int32 LastError; // eax
  signed __int32 v14; // eax
  int v15; // eax
  LPVOID Environment; // [rsp+60h] [rbp-A0h] BYREF
  PSID pSid; // [rsp+68h] [rbp-98h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR StringSid; // [rsp+78h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+80h] [rbp-80h] BYREF
  BOOL bDaclDefaulted; // [rsp+84h] [rbp-7Ch] BYREF
  BOOL bDaclPresent; // [rsp+88h] [rbp-78h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp-70h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList[2]; // [rsp+98h] [rbp-68h] BYREF
  HKEY phkResult; // [rsp+A8h] [rbp-58h] BYREF
  PACL pDacl; // [rsp+B0h] [rbp-50h] BYREF
  PACL v27; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v28[2]; // [rsp+C0h] [rbp-40h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+C8h] [rbp-38h] BYREF
  _SECURITY_ATTRIBUTES ThreadAttributes; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v31; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v32; // [rsp+108h] [rbp+8h]
  _UNICODE_STRING Value; // [rsp+110h] [rbp+10h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp+20h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+130h] [rbp+30h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v36; // [rsp+198h] [rbp+98h]
  PSID TokenInformation[12]; // [rsp+1A0h] [rbp+A0h] BYREF

  TokenHandle = 0LL;
  SecurityDescriptor = 0LL;
  v0 = 0LL;
  v27 = 0LL;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  bDaclPresent = 0;
  v1 = 1;
  memset(&ThreadAttributes, 0, sizeof(ThreadAttributes));
  bDaclDefaulted = 0;
  pDacl = 0LL;
  memset_0(&StartupInfo, 0, 0x70uLL);
  StringSid = 0LL;
  ReturnLength = 0;
  v32 = 0LL;
  lpAttributeList[0] = 0LL;
  Environment = 0LL;
  v31 = 0LL;
  v2 = 0LL;
  pSid = 0LL;
  phkResult = 0LL;
  if ( !RegOpenKeyW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\MiniNt", &phkResult) )
  {
    RegCloseKey(phkResult);
    v1 = 0;
  }
  v3 = MapUmfdVirtualAccount();
  if ( v3 >= 0 )
  {
    v4 = LogonUmfdAccountAndSetTokenIntegrityLevel(&TokenHandle);
    v0 = TokenHandle;
    v3 = v4;
    if ( v4 >= 0 )
    {
      if ( !GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x54u, &ReturnLength)
        || !ConvertSidToStringSidW(TokenInformation[0], &StringSid) )
      {
        goto LABEL_46;
      }
      v5 = -1LL;
      do
        ++v5;
      while ( StringSid[v5] );
      v6 = v5 + 29;
      v7 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v6);
      v2 = (WCHAR *)v7;
      if ( !v7 )
      {
        v3 = -2147024882;
        goto LABEL_27;
      }
      v3 = StringCchPrintfW(v7, v6, L"O:SYD:(A;;GA;;;%s)(A;;GA;;;SY)", StringSid);
      if ( v3 < 0 )
        goto LABEL_27;
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v2, 1u, &SecurityDescriptor, 0LL)
        || !GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) )
      {
        goto LABEL_46;
      }
      if ( !pDacl )
      {
        v3 = -2147024882;
        goto LABEL_27;
      }
      v27 = pDacl;
      if ( !SetTokenInformation(v0, TokenDefaultDacl, &v27, 8u) )
      {
LABEL_46:
        LastError = GetLastError();
        v3 = LastError;
        if ( LastError > 0 )
          v3 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_27;
      }
      if ( !v1 )
        goto LABEL_62;
      v3 = CreateAppContainerProfile(
             L"microsoft.windows.fontdrvhost",
             L"Usermode Font Driver Host",
             L"Usermode Font Driver Host",
             0LL,
             0,
             &pSid);
      if ( v3 == -2147024713 )
        v3 = AppContainerDeriveSidFromMoniker(L"microsoft.windows.fontdrvhost", &pSid);
      if ( v3 >= 0 )
      {
LABEL_62:
        if ( CreateEnvironmentBlock(&Environment, v0, 0) )
        {
          RtlInitUnicodeString(&DestinationString, L"LOCALAPPDATA");
          RtlInitUnicodeString(&Value, L"%TEMP%");
          v8 = RtlSetEnvironmentVariable((PWSTR *)&Environment, &DestinationString, &Value);
          if ( v8 < 0 )
          {
            v3 = v8 | 0x10000000;
          }
          else
          {
            *(_QWORD *)&v31 = pSid;
            v28[0] = 1;
            v28[1] = 3;
            HIDWORD(v32) = 0;
            if ( v1 )
              v9 = &v31;
            else
              v9 = 0LL;
            ProcThreadAttributeList = CreateProcThreadAttributeList(v9, v28, lpAttributeList);
            v11 = lpAttributeList[0];
            v3 = ProcThreadAttributeList;
            if ( ProcThreadAttributeList >= 0 )
            {
              StartupInfo.cb = 112;
              StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
              ThreadAttributes.lpSecurityDescriptor = SecurityDescriptor;
              v36 = lpAttributeList[0];
              StartupInfo.dwFlags = 0x10000;
              ThreadAttributes.nLength = 24;
              ThreadAttributes.bInheritHandle = 1;
              if ( !CreateProcessAsUserW(
                      v0,
                      L"fontdrvhost.exe",
                      0LL,
                      &ThreadAttributes,
                      &ThreadAttributes,
                      0,
                      0x80404u,
                      Environment,
                      0LL,
                      &StartupInfo,
                      &ProcessInformation) )
              {
                v14 = GetLastError();
                v3 = v14;
                if ( v14 > 0 )
                  v3 = (unsigned __int16)v14 | 0x80070000;
              }
            }
            if ( v11 )
            {
              DeleteProcThreadAttributeList(v11);
              LocalFree(v11);
            }
          }
          goto LABEL_27;
        }
        goto LABEL_46;
      }
    }
  }
LABEL_27:
  if ( Environment )
    DestroyEnvironmentBlock(Environment);
  if ( pSid )
    FreeSid(pSid);
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  if ( StringSid )
    LocalFree(StringSid);
  if ( v2 )
    LocalFree(v2);
  if ( v0 )
    CloseHandle(v0);
  if ( v3 < 0 )
  {
    if ( gUmfdHostThreadProcExecuted )
      v15 = 1;
    else
      v15 = LaunchUmfdHostWithCurrentTokenUnconditional();
    v3 = 0;
    if ( !v15 )
      v3 = -2147467259;
  }
  else
  {
    lpAttributeList[1] = (LPPROC_THREAD_ATTRIBUTE_LIST)ProcessInformation.hProcess;
    lpAttributeList[0] = 0LL;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)lpAttributeList);
    if ( ProcessInformation.hThread )
    {
      ResumeThread(ProcessInformation.hThread);
      if ( ProcessInformation.hThread )
      {
        CloseHandle(ProcessInformation.hThread);
        ProcessInformation.hThread = 0LL;
      }
    }
    if ( ProcessInformation.hProcess )
      CloseHandle(ProcessInformation.hProcess);
  }
  return v3 >= 0;
}
