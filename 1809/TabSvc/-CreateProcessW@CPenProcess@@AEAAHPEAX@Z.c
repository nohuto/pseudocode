/*
 * XREFs of ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180004630
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005CF0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?Start@CPenProcess@@QEAAHXZ @ 0x18001EFE0 (-Start@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ @ 0x180004F60 (--0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ.c)
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180005130 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000C430 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C9C4 (--_V@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DE1E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 *     WPP_SF_sSSS @ 0x18001F0CC (WPP_SF_sSSS.c)
 */

__int64 __fastcall CPenProcess::CreateProcessW(CPenProcess *this, void *a2, int a3)
{
  void *v3; // rbx
  __int64 v5; // rcx
  WCHAR *v6; // rdi
  __int64 v7; // r8
  char *v8; // r9
  __int64 v9; // rcx
  __int128 *v10; // rax
  CPenProcess *v11; // rdx
  __int16 v12; // ax
  int v13; // r14d
  PSID *v14; // rsi
  bool v15; // di
  _QWORD *v16; // rdx
  _QWORD *v17; // rdx
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  unsigned __int16 *v20; // rcx
  signed __int64 v21; // r8
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  __int64 v24; // rdx
  WCHAR *v25; // rax
  int v26; // r9d
  WCHAR v27; // cx
  __int64 v28; // rcx
  WCHAR *v29; // rax
  int v30; // r9d
  WCHAR *v31; // rax
  char *v32; // r8
  WCHAR v33; // dx
  const unsigned __int16 *v34; // rdx
  LSTATUS v35; // eax
  bool v36; // sf
  unsigned int v37; // ebx
  void *v38; // rcx
  __int64 v40; // r15
  LPWSTR v41; // rdx
  char LastError; // al
  char v43; // al
  DWORD TokenInformationLength; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpApplicationName; // [rsp+68h] [rbp-98h] BYREF
  LPWSTR lpCommandLine; // [rsp+70h] [rbp-90h] BYREF
  LPVOID Environment; // [rsp+78h] [rbp-88h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-80h] BYREF
  void *v49; // [rsp+88h] [rbp-78h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+90h] [rbp-70h] BYREF
  DWORD dwDisposition; // [rsp+A8h] [rbp-58h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v53[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v54; // [rsp+C8h] [rbp-38h]
  int v55; // [rsp+CCh] [rbp-34h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v57[40]; // [rsp+E8h] [rbp-18h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+110h] [rbp+10h] BYREF
  void **v59; // [rsp+180h] [rbp+80h] BYREF
  _BYTE pSid2[80]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v61; // [rsp+1D8h] [rbp+D8h]
  __int64 v62; // [rsp+1E0h] [rbp+E0h]
  __int64 v63; // [rsp+1E8h] [rbp+E8h]
  __int64 v64; // [rsp+1F0h] [rbp+F0h]
  __int128 v65; // [rsp+200h] [rbp+100h] BYREF
  wchar_t v66; // [rsp+210h] [rbp+110h]
  _BYTE v67[510]; // [rsp+212h] [rbp+112h] BYREF
  WCHAR SubKey[264]; // [rsp+410h] [rbp+310h] BYREF
  unsigned __int16 v69[264]; // [rsp+620h] [rbp+520h] BYREF

  v3 = a2;
  v49 = a2;
  lpApplicationName = 0LL;
  lpCommandLine = 0LL;
  if ( (unsigned int)StringAllocateAndCopyCore(
                       (unsigned __int16 **)&lpApplicationName,
                       (unsigned __int16 *)this + 18,
                       a3) )
    return 0LL;
  v5 = *(_QWORD *)this;
  v53[0] = *((_QWORD *)this + 139);
  v53[1] = *((_QWORD *)this + 140);
  v54 = *((_DWORD *)this + 3);
  v55 = *((_DWORD *)this + 5);
  if ( !(*(unsigned int (__fastcall **)(__int64, LPWSTR *, _QWORD *))(*(_QWORD *)v5 + 32LL))(v5, &lpCommandLine, v53) )
  {
    operator delete[]((void *)lpApplicationName);
    return 0LL;
  }
  v6 = (WCHAR *)lpApplicationName;
  if ( !lpApplicationName )
    return 0LL;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  StartupInfo.cb = 104;
  v65 = *(_OWORD *)L"winsta0\\";
  v66 = aWinsta0[8];
  memset_0(v67, 0, 0x1F6uLL);
  v9 = 260LL;
  v10 = &v65;
  while ( *(_WORD *)v10 )
  {
    v10 = (__int128 *)((char *)v10 + 2);
    if ( !--v9 )
    {
      v40 = 2147483646LL;
      goto LABEL_14;
    }
  }
  v40 = 2147483646LL;
  v11 = (CPenProcess *)((char *)&v65 + 2 * (260 - v9));
  v7 = 2147483646LL;
  v8 = (char *)(this - v11 + 558);
  while ( v7 )
  {
    v12 = *(_WORD *)((char *)v11 + (_QWORD)v8);
    if ( !v12 )
      break;
    *(_WORD *)v11 = v12;
    --v7;
    v11 = (CPenProcess *)((char *)v11 + 2);
    if ( !--v9 )
    {
      v11 = (CPenProcess *)((char *)v11 - 2);
      break;
    }
  }
  *(_WORD *)v11 = 0;
LABEL_14:
  StartupInfo.lpDesktop = (LPWSTR)&v65;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v41 = (LPWSTR)L"<no command line>";
    if ( lpCommandLine )
      v41 = lpCommandLine;
    WPP_SF_sSSS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v41,
      v7,
      (_DWORD)v8,
      (__int64)v6,
      (__int64)this + 558,
      (__int64)v41);
  }
  Environment = 0LL;
  if ( !CreateEnvironmentBlock(&Environment, v3, 0)
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::CreateProcessW",
      LastError);
  }
  memset_0(v69, 0, 0x208uLL);
  TokenInformationLength = 0;
  StringSid = 0LL;
  v13 = -2147467259;
  GetTokenInformation(v3, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( GetLastError() == 122 )
  {
    v14 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
    if ( v14 )
    {
      if ( GetTokenInformation(v3, TokenUser, v14, TokenInformationLength, &TokenInformationLength) )
      {
        ATL::CSid::CSid(
          (ATL::CSid *)&v59,
          (const struct _SID_IDENTIFIER_AUTHORITY *)&ATL::Sids::SecurityNTAuthority,
          1u);
        v15 = !EqualSid(*v14, pSid2) && ConvertSidToStringSidW(*v14, &StringSid);
        v59 = &ATL::CSid::`vftable';
        v16 = (_QWORD *)(v64 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v64 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 8LL))(*v16);
        v17 = (_QWORD *)(v63 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 8LL))(*v17);
        v18 = (_QWORD *)(v62 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v62 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 8LL))(*v18);
        v19 = (_QWORD *)(v61 - 24);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v61 - 24 + 16), 0xFFFFFFFF) <= 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 8LL))(*v19);
        if ( v15 )
        {
          v20 = v69;
          v13 = 0;
          v21 = (char *)StringSid - (char *)v69;
          v22 = 260LL;
          while ( v22 != -2147483386 )
          {
            v23 = *(unsigned __int16 *)((char *)v20 + v21);
            if ( !v23 )
              break;
            *v20++ = v23;
            if ( !--v22 )
            {
              --v20;
              v13 = -2147024774;
              break;
            }
          }
          *v20 = 0;
        }
        v3 = v49;
        v6 = (WCHAR *)lpApplicationName;
      }
      LocalFree(v14);
      if ( v13 >= 0 )
      {
        memset_0(SubKey, 0, 0x208uLL);
        v24 = 260LL;
        v25 = SubKey;
        v26 = 0;
        while ( v24 != -2147483386 )
        {
          v27 = *(WCHAR *)((char *)v25
                         + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\TouchKeyboard\\Users\\"
                         - (char *)SubKey);
          if ( !v27 )
            break;
          *v25++ = v27;
          if ( !--v24 )
          {
            --v25;
            v26 = -2147024774;
            break;
          }
        }
        *v25 = 0;
        if ( v26 >= 0 )
        {
          v28 = 260LL;
          v29 = SubKey;
          while ( *v29 )
          {
            ++v29;
            if ( !--v28 )
              goto LABEL_61;
          }
          v30 = 0;
          v31 = &SubKey[260 - v28];
          v32 = (char *)((char *)v69 - (char *)v31);
          while ( v40 )
          {
            v33 = *(_WORD *)&v32[(_QWORD)v31];
            if ( !v33 )
              break;
            *v31 = v33;
            --v40;
            ++v31;
            if ( !--v28 )
            {
              --v31;
              v30 = -2147024774;
              break;
            }
          }
          *v31 = 0;
          if ( v30 >= 0 )
          {
            memset_0(v57, 0, sizeof(v57));
            if ( GetCustomSecurityDescriptor(v69, v34, v57) >= 0 )
            {
              SecurityAttributes.nLength = 24;
              SecurityAttributes.lpSecurityDescriptor = v57;
              SecurityAttributes.bInheritHandle = 0;
              v35 = RegCreateKeyExW(
                      HKEY_LOCAL_MACHINE,
                      SubKey,
                      0,
                      (LPWSTR)&Class,
                      0,
                      0x2011Fu,
                      &SecurityAttributes,
                      &hKey,
                      &dwDisposition);
              v36 = v35 < 0;
              if ( v35 > 0 )
                v36 = 1;
              if ( !v36 )
                RegCloseKey(hKey);
            }
          }
        }
      }
    }
  }
LABEL_61:
  v37 = CreateProcessAsUserW(
          v3,
          v6,
          lpCommandLine,
          0LL,
          0LL,
          1,
          0x480u,
          Environment,
          0LL,
          &StartupInfo,
          &ProcessInformation);
  if ( Environment )
    DestroyEnvironmentBlock(Environment);
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    ProcessInformation.hThread = 0LL;
  }
  operator delete[](v6);
  operator delete[](lpCommandLine);
  if ( !v37 )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v43 = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18,
        (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::CreateProcessW",
        v43);
    }
    return 0LL;
  }
  v38 = (void *)*((_QWORD *)this + 136);
  if ( v38 )
    CloseHandle(v38);
  *((_QWORD *)this + 136) = ProcessInformation.hProcess;
  return v37;
}
