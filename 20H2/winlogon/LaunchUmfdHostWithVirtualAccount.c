/*
 * XREFs of LaunchUmfdHostWithVirtualAccount @ 0x14003CE28
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140006770 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x1400300E0 (-LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D7E0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x14002B428 (-LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z.c)
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x14002B718 (-MapUmfdVirtualAccount@@YAJXZ.c)
 *     ?CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z @ 0x14002F4A4 (-CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPE.c)
 *     ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z @ 0x14002FC08 (-InitializeAndRegisterUmfdHost@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x14008F578 (LaunchUmfdHostWithCurrentToken.c)
 */

_BOOL8 LaunchUmfdHostWithVirtualAccount()
{
  HANDLE v0; // rdi
  WCHAR *v1; // r14
  int v2; // esi
  signed int v3; // ebx
  int v4; // eax
  signed __int32 LastError; // eax
  __int64 v6; // rbx
  __int64 v7; // rbx
  unsigned __int16 *v8; // rax
  NTSTATUS v9; // ebx
  int v10; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v11; // rsi
  signed __int32 v12; // eax
  LPVOID Environment; // [rsp+68h] [rbp-A0h] BYREF
  PSID pSid; // [rsp+70h] [rbp-98h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+78h] [rbp-90h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+88h] [rbp-80h] BYREF
  BOOL bDaclDefaulted; // [rsp+8Ch] [rbp-7Ch] BYREF
  BOOL bDaclPresent; // [rsp+90h] [rbp-78h] BYREF
  HANDLE TokenHandle; // [rsp+98h] [rbp-70h] BYREF
  HKEY phkResult; // [rsp+A0h] [rbp-68h] BYREF
  PACL pDacl; // [rsp+A8h] [rbp-60h] BYREF
  PACL v24; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD v25[2]; // [rsp+B8h] [rbp-50h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+C0h] [rbp-48h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+C8h] [rbp-40h] BYREF
  _SECURITY_ATTRIBUTES ThreadAttributes; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v29; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v30; // [rsp+108h] [rbp+0h]
  _UNICODE_STRING Value; // [rsp+110h] [rbp+8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp+18h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+138h] [rbp+30h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v34; // [rsp+1A0h] [rbp+98h]
  PSID TokenInformation[12]; // [rsp+1A8h] [rbp+A0h] BYREF

  TokenHandle = 0LL;
  SecurityDescriptor = 0LL;
  v0 = 0LL;
  v24 = 0LL;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  bDaclPresent = 0;
  memset(&ThreadAttributes, 0, sizeof(ThreadAttributes));
  bDaclDefaulted = 0;
  pDacl = 0LL;
  memset_0(&StartupInfo, 0, 0x70uLL);
  StringSid = 0LL;
  ReturnLength = 0;
  v30 = 0LL;
  lpAttributeList = 0LL;
  Environment = 0LL;
  pSid = 0LL;
  v29 = 0LL;
  v1 = 0LL;
  phkResult = 0LL;
  v2 = 1;
  if ( !RegOpenKeyW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\MiniNt", &phkResult) )
  {
    RegCloseKey(phkResult);
    v2 = 0;
  }
  v3 = MapUmfdVirtualAccount();
  if ( v3 < 0 )
    goto LABEL_31;
  v4 = LogonUmfdAccountAndSetTokenIntegrityLevel(&TokenHandle);
  v0 = TokenHandle;
  v3 = v4;
  if ( v4 < 0 )
    goto LABEL_31;
  if ( !GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x54u, &ReturnLength)
    || !ConvertSidToStringSidW(TokenInformation[0], &StringSid) )
  {
    goto LABEL_6;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( StringSid[v6] );
  v7 = v6 + 29;
  v8 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v7);
  v1 = (WCHAR *)v8;
  if ( !v8 )
    goto LABEL_12;
  v3 = StringCchPrintfW(v8, v7, L"O:SYD:(A;;GA;;;%s)(A;;GA;;;SY)", StringSid);
  if ( v3 < 0 )
    goto LABEL_31;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v1, 1u, &SecurityDescriptor, 0LL)
    || !GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) )
  {
    goto LABEL_6;
  }
  if ( !pDacl )
  {
LABEL_12:
    v3 = -2147024882;
    goto LABEL_31;
  }
  v24 = pDacl;
  if ( !SetTokenInformation(v0, TokenDefaultDacl, &v24, 8u) )
  {
LABEL_6:
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_31;
  }
  if ( !v2 )
    goto LABEL_53;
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
LABEL_53:
    if ( CreateEnvironmentBlock(&Environment, v0, 0) )
    {
      RtlInitUnicodeString(&DestinationString, L"LOCALAPPDATA");
      RtlInitUnicodeString(&Value, L"%TEMP%");
      v9 = RtlSetEnvironmentVariable((PWSTR *)&Environment, &DestinationString, &Value);
      if ( v9 >= 0 )
      {
        *(_QWORD *)&v29 = pSid;
        v25[0] = 1;
        v25[1] = 3;
        HIDWORD(v30) = 0;
        v10 = CreateProcThreadAttributeList(
                (PVOID)((unsigned __int64)&v29 & -(__int64)(v2 != 0)),
                v25,
                &lpAttributeList);
        v11 = lpAttributeList;
        v3 = v10;
        if ( v10 >= 0 )
        {
          StartupInfo.cb = 112;
          StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
          ThreadAttributes.lpSecurityDescriptor = SecurityDescriptor;
          v34 = lpAttributeList;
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
            v12 = GetLastError();
            v3 = v12;
            if ( v12 > 0 )
              v3 = (unsigned __int16)v12 | 0x80070000;
          }
        }
        if ( v11 )
        {
          DeleteProcThreadAttributeList(v11);
          LocalFree(v11);
        }
      }
      else
      {
        v3 = v9 | 0x10000000;
      }
      goto LABEL_31;
    }
    goto LABEL_6;
  }
LABEL_31:
  if ( Environment )
    DestroyEnvironmentBlock(Environment);
  if ( pSid )
    FreeSid(pSid);
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  if ( StringSid )
    LocalFree(StringSid);
  if ( v1 )
    LocalFree(v1);
  if ( v0 )
    CloseHandle(v0);
  if ( v3 >= 0 )
  {
    InitializeAndRegisterUmfdHost(ProcessInformation.hProcess);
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
  else
  {
    v3 = (unsigned int)LaunchUmfdHostWithCurrentToken() == 0 ? 0x80004005 : 0;
  }
  return v3 >= 0;
}
