/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140061EC0
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140052BF0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x1400623C0 (-LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z @ 0x140061C44 (-CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPE.c)
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x140061D80 (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x140062404 (-LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z.c)
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x1400626DC (-MapUmfdVirtualAccount@@YAJXZ.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x14006291C (LaunchUmfdHostWithCurrentToken.c)
 */

_BOOL8 LaunchUmfdHostWithVirtualAccount(void)
{
  HANDLE v0; // rdi
  WCHAR *v1; // r14
  int v2; // esi
  signed int v3; // ebx
  int v4; // eax
  signed __int32 LastError; // eax
  __int64 v6; // rbx
  size_t v7; // rbx
  unsigned __int16 *v8; // rax
  NTSTATUS v9; // ebx
  int ProcThreadAttributeList; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v11; // rsi
  signed __int32 v12; // eax
  LPWSTR v13; // rcx
  LPVOID Environment; // [rsp+68h] [rbp-A0h] BYREF
  PSID pSid; // [rsp+70h] [rbp-98h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+78h] [rbp-90h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+88h] [rbp-80h] BYREF
  BOOL bDaclDefaulted; // [rsp+8Ch] [rbp-7Ch] BYREF
  BOOL bDaclPresent; // [rsp+90h] [rbp-78h] BYREF
  HANDLE TokenHandle; // [rsp+98h] [rbp-70h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList[2]; // [rsp+A0h] [rbp-68h] BYREF
  HKEY phkResult; // [rsp+B0h] [rbp-58h] BYREF
  PACL pDacl; // [rsp+B8h] [rbp-50h] BYREF
  PACL v26; // [rsp+C0h] [rbp-48h] BYREF
  _DWORD v27[2]; // [rsp+C8h] [rbp-40h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+D0h] [rbp-38h] BYREF
  PSID v29; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-18h]
  __int64 v31; // [rsp+F8h] [rbp-10h]
  _SECURITY_ATTRIBUTES ThreadAttributes; // [rsp+100h] [rbp-8h] BYREF
  _UNICODE_STRING Value; // [rsp+118h] [rbp+10h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+128h] [rbp+20h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+138h] [rbp+30h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v36; // [rsp+1A0h] [rbp+98h]
  PSID TokenInformation[12]; // [rsp+1A8h] [rbp+A0h] BYREF

  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  TokenHandle = 0LL;
  v0 = 0LL;
  SecurityDescriptor = 0LL;
  memset(&ThreadAttributes, 0, sizeof(ThreadAttributes));
  v26 = 0LL;
  bDaclPresent = 0;
  bDaclDefaulted = 0;
  pDacl = 0LL;
  memset_0(&StartupInfo, 0, 0x70uLL);
  StringSid = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  ReturnLength = 0;
  v1 = 0LL;
  lpAttributeList[0] = 0LL;
  Environment = 0LL;
  v2 = 1;
  pSid = 0LL;
  phkResult = 0LL;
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
  v3 = StringCchPrintfW(v8, v7, (size_t *)L"O:SYD:(A;;GA;;;%s)(A;;GA;;;SY)", StringSid);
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
  v26 = pDacl;
  if ( !SetTokenInformation(v0, TokenDefaultDacl, &v26, 8u) )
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
        v29 = pSid;
        v27[0] = 1;
        v27[1] = 3;
        v31 = 0LL;
        v30 = 0LL;
        ProcThreadAttributeList = CreateProcThreadAttributeList(
                                    (PVOID)((unsigned __int64)&v29 & -(__int64)(v2 != 0)),
                                    v27,
                                    lpAttributeList);
        v11 = lpAttributeList[0];
        v3 = ProcThreadAttributeList;
        if ( ProcThreadAttributeList >= 0 )
        {
          StartupInfo.cb = 112;
          StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
          ThreadAttributes.lpSecurityDescriptor = SecurityDescriptor;
          v36 = lpAttributeList[0];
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
  v13 = StringSid;
  if ( StringSid )
    LocalFree(StringSid);
  if ( v1 )
    LocalFree(v1);
  if ( v0 )
    CloseHandle(v0);
  if ( v3 >= 0 )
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
  else
  {
    v3 = (unsigned int)LaunchUmfdHostWithCurrentToken(v13) == 0 ? 0x80004005 : 0;
  }
  return v3 >= 0;
}
