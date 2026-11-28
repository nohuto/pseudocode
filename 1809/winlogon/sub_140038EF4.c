/*
 * XREFs of sub_140038EF4 @ 0x140038EF4
 * Callers:
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 *     StartAddress @ 0x1400302F0 (StartAddress.c)
 * Callees:
 *     sub_14000B3A4 @ 0x14000B3A4 (sub_14000B3A4.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_14002BD2C @ 0x14002BD2C (sub_14002BD2C.c)
 *     sub_14002BFEC @ 0x14002BFEC (sub_14002BFEC.c)
 *     sub_14002F980 @ 0x14002F980 (sub_14002F980.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_14007A2D8 @ 0x14007A2D8 (sub_14007A2D8.c)
 */

_BOOL8 sub_140038EF4()
{
  HANDLE v0; // rdi
  WCHAR *v1; // r14
  int v2; // esi
  signed int v3; // ebx
  int v4; // eax
  signed __int32 LastError; // eax
  __int64 v6; // rbx
  __int64 v7; // rbx
  wchar_t *v8; // rax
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
  PSID v28; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-20h]
  __int64 v30; // [rsp+F0h] [rbp-18h]
  _SECURITY_ATTRIBUTES ThreadAttributes; // [rsp+F8h] [rbp-10h] BYREF
  _UNICODE_STRING Value; // [rsp+110h] [rbp+8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp+18h] BYREF
  _BYTE StartupInfo[112]; // [rsp+138h] [rbp+30h] BYREF
  PSID TokenInformation[12]; // [rsp+1A8h] [rbp+A0h] BYREF

  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  TokenHandle = 0LL;
  v0 = 0LL;
  SecurityDescriptor = 0LL;
  memset(&ThreadAttributes, 0, sizeof(ThreadAttributes));
  v24 = 0LL;
  bDaclPresent = 0;
  bDaclDefaulted = 0;
  pDacl = 0LL;
  memset(StartupInfo, 0, sizeof(StartupInfo));
  StringSid = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  ReturnLength = 0;
  v1 = 0LL;
  lpAttributeList = 0LL;
  Environment = 0LL;
  v2 = 1;
  pSid = 0LL;
  phkResult = 0LL;
  if ( !RegOpenKeyW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\MiniNt", &phkResult) )
  {
    RegCloseKey(phkResult);
    v2 = 0;
  }
  v3 = sub_14002BFEC();
  if ( v3 < 0 )
    goto LABEL_31;
  v4 = sub_14002BD2C(&TokenHandle);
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
  v8 = (wchar_t *)LocalAlloc(0x40u, 2 * v7);
  v1 = (WCHAR *)v8;
  if ( !v8 )
    goto LABEL_12;
  v3 = sub_1400221D0(v8, v7, L"O:SYD:(A;;GA;;;%s)(A;;GA;;;SY)", StringSid);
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
        v28 = pSid;
        v25[0] = 1;
        v25[1] = 3;
        v30 = 0LL;
        v29 = 0LL;
        v10 = sub_14002F980((PVOID)((unsigned __int64)&v28 & -(__int64)(v2 != 0)), v25, &lpAttributeList);
        v11 = lpAttributeList;
        v3 = v10;
        if ( v10 >= 0 )
        {
          *(_DWORD *)StartupInfo = 112;
          *(_QWORD *)&StartupInfo[16] = L"Winsta0\\Default";
          ThreadAttributes.lpSecurityDescriptor = SecurityDescriptor;
          *(_QWORD *)&StartupInfo[104] = lpAttributeList;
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
                  (LPSTARTUPINFOW)StartupInfo,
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
    sub_14000B3A4((__int64)ProcessInformation.hProcess);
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
    v3 = (unsigned int)sub_14007A2D8() == 0 ? 0x80004005 : 0;
  }
  return v3 >= 0;
}
