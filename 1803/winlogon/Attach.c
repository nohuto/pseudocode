/*
 * XREFs of Attach @ 0x14005F928
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140011DE0 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x14005F580 (-FoundDebugger@@YAHPEAGH@Z.c)
 *     WPP_SF_SL @ 0x14005FF30 (WPP_SF_SL_ea_14005FF30.c)
 */

int Attach()
{
  DWORD v0; // esi
  int result; // eax
  HANDLE v2; // rbp
  int v3; // eax
  __int64 v4; // rcx
  WCHAR *v5; // rax
  __int64 v6; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  char *v10; // rax
  WCHAR v11; // r8
  WCHAR *v12; // rax
  char LastError; // al
  int v14; // edx
  int v15; // r8d
  CMachine *v16; // rcx
  unsigned __int16 v17; // dx
  PULONG ReturnLength; // [rsp+20h] [rbp-518h]
  __int64 ProcessInformation; // [rsp+60h] [rbp-4D8h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-4D0h] BYREF
  ULONG v21; // [rsp+70h] [rbp-4C8h] BYREF
  _PROCESS_INFORMATION lpProcessInformation; // [rsp+78h] [rbp-4C0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-4A8h] BYREF
  WCHAR CommandLine[264]; // [rsp+100h] [rbp-438h] BYREF
  unsigned __int16 v25[264]; // [rsp+310h] [rbp-228h] BYREF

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
    v3 = NtQueryInformationProcess(v2, ProcessDebugPort, &ProcessInformation, 8u, &v21);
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
        memset_0(&StartupInfo, 0, sizeof(StartupInfo));
        StartupInfo.cb = 104;
        memset(&lpProcessInformation, 0, sizeof(lpProcessInformation));
        LODWORD(ReturnLength) = v0;
        StringCchPrintfW((unsigned __int16 *)CommandLine, 0x104uLL, (size_t *)L"%s -d -p %d", v25, ReturnLength);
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
