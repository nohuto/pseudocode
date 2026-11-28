/*
 * XREFs of Attach @ 0x140084720
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x14005D040 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001C140 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x140084374 (-FoundDebugger@@YAHPEAGH@Z.c)
 *     WPP_SF_SL @ 0x140084B94 (WPP_SF_SL_ea_140084B94.c)
 */

int Attach()
{
  DWORD v0; // edi
  int result; // eax
  HANDLE v2; // r14
  int v3; // eax
  __int64 v4; // rax
  WCHAR *v5; // rcx
  __int64 v6; // rdx
  WCHAR *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  char *v10; // r8
  WCHAR v11; // dx
  WCHAR *v12; // rax
  char LastError; // al
  int v14; // edx
  int v15; // r8d
  CMachine *v16; // rcx
  unsigned __int16 v17; // dx
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  __int64 ProcessInformation; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp-98h] BYREF
  ULONG v21[2]; // [rsp+78h] [rbp-90h] BYREF
  _PROCESS_INFORMATION lpProcessInformation; // [rsp+80h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+98h] [rbp-70h] BYREF
  WCHAR CommandLine[264]; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int16 v25[264]; // [rsp+318h] [rbp+210h] BYREF

  v0 = g_AttachProcessId;
  result = FoundDebugger(v25);
  if ( !result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      return WPP_SF_d(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               0xEu,
               (__int64)&WPP_f9d6e7366a593f8ceaa9f2f65b1296e6_Traceguids,
               v0);
    }
    return result;
  }
  v2 = OpenProcess(0x400u, 0, v0);
  if ( v2 )
  {
    ProcessInformation = 0LL;
    v3 = NtQueryInformationProcess(v2, ProcessDebugPort, &ProcessInformation, 8u, v21);
    if ( v3 < 0 )
    {
      RtlNtStatusToDosError(v3);
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v17 = 19;
    }
    else
    {
      if ( OpenProcessToken(v2, 0x2000000u, &TokenHandle) )
      {
        memset_0(&StartupInfo.cb + 1, 0, 0x64uLL);
        StartupInfo.cb = 104;
        memset(&lpProcessInformation, 0, sizeof(lpProcessInformation));
        LODWORD(ReturnLength) = v0;
        StringCchPrintfW((unsigned __int16 *)CommandLine, 260LL, L"%s -d -p %d", v25, ReturnLength);
        if ( ProcessInformation )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xFu,
              (__int64)&WPP_f9d6e7366a593f8ceaa9f2f65b1296e6_Traceguids,
              v0);
          }
          v4 = 260LL;
          v5 = CommandLine;
          do
          {
            if ( !*v5 )
              break;
            ++v5;
            --v4;
          }
          while ( v4 );
          if ( v4 )
            v6 = 260 - v4;
          else
            v6 = 0LL;
          if ( v4 )
          {
            v7 = &CommandLine[v6];
            v8 = 260 - v6;
            if ( 260 != v6 )
            {
              v9 = 2147483646LL;
              v10 = (char *)((char *)L" -pv" - (char *)v7);
              do
              {
                if ( !v9 )
                  break;
                v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
                if ( !v11 )
                  break;
                *v7 = v11;
                --v9;
                ++v7;
                --v8;
              }
              while ( v8 );
            }
            v12 = v7 - 1;
            if ( v8 )
              v12 = v7;
            *v12 = 0;
          }
        }
        if ( CreateProcessAsUserW(
               TokenHandle,
               0LL,
               CommandLine,
               0LL,
               0LL,
               0,
               0,
               0LL,
               0LL,
               &StartupInfo,
               &lpProcessInformation) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x10u,
              (__int64)&WPP_f9d6e7366a593f8ceaa9f2f65b1296e6_Traceguids);
          }
          CloseHandle(lpProcessInformation.hThread);
          CloseHandle(lpProcessInformation.hProcess);
        }
        else
        {
          LastError = GetLastError();
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v15, (unsigned int)CommandLine, LastError);
          }
        }
        CloseHandle(TokenHandle);
        return CloseHandle(v2);
      }
      GetLastError();
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v17 = 18;
    }
    WPP_SF_dd(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_f9d6e7366a593f8ceaa9f2f65b1296e6_Traceguids, v0);
    return CloseHandle(v2);
  }
  result = GetLastError();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_dd(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0x14u,
             (__int64)&WPP_f9d6e7366a593f8ceaa9f2f65b1296e6_Traceguids,
             v0);
  }
  return result;
}
