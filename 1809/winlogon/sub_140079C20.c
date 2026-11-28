/*
 * XREFs of sub_140079C20 @ 0x140079C20
 * Callers:
 *     sub_140057080 @ 0x140057080 (sub_140057080.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_140079874 @ 0x140079874 (sub_140079874.c)
 *     sub_14007A0D0 @ 0x14007A0D0 (sub_14007A0D0.c)
 */

int sub_140079C20()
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
  _QWORD *v16; // rcx
  unsigned __int16 v17; // dx
  PULONG ReturnLength; // [rsp+20h] [rbp-518h]
  __int64 ProcessInformation; // [rsp+60h] [rbp-4D8h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-4D0h] BYREF
  ULONG v21; // [rsp+70h] [rbp-4C8h] BYREF
  _PROCESS_INFORMATION lpProcessInformation; // [rsp+78h] [rbp-4C0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-4A8h] BYREF
  wchar_t CommandLine[264]; // [rsp+100h] [rbp-438h] BYREF
  WCHAR FileName[264]; // [rsp+310h] [rbp-228h] BYREF

  v0 = dwProcessId;
  result = sub_140079874(FileName);
  if ( !result )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xEu, (__int64)&unk_140095AD0, v0);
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
      v16 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 8) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v17 = 19;
    }
    else
    {
      if ( OpenProcessToken(v2, 0x2000000u, &TokenHandle) )
      {
        memset(&StartupInfo, 0, sizeof(StartupInfo));
        StartupInfo.cb = 104;
        memset(&lpProcessInformation, 0, sizeof(lpProcessInformation));
        LODWORD(ReturnLength) = v0;
        sub_1400221D0(CommandLine, 260LL, L"%s -d -p %d", FileName, ReturnLength);
        if ( ProcessInformation )
        {
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xFu, (__int64)&unk_140095AD0, v0);
          }
          v4 = 260LL;
          v5 = (WCHAR *)CommandLine;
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
            v7 = (WCHAR *)&CommandLine[v6];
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
               (LPWSTR)CommandLine,
               0LL,
               0LL,
               0,
               0,
               0LL,
               0LL,
               &StartupInfo,
               &lpProcessInformation) )
        {
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 4u )
          {
            sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x10u, (__int64)&unk_140095AD0);
          }
          CloseHandle(lpProcessInformation.hThread);
          CloseHandle(lpProcessInformation.hProcess);
        }
        else
        {
          LastError = GetLastError();
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_14007A0D0(*((_QWORD *)off_1400A5178 + 2), v14, v15, (unsigned int)CommandLine, LastError);
          }
        }
        CloseHandle(TokenHandle);
        return CloseHandle(v2);
      }
      GetLastError();
      v16 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 8) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v17 = 18;
    }
    sub_140055CC4(v16[2], v17, (__int64)&unk_140095AD0, v0);
    return CloseHandle(v2);
  }
  result = GetLastError();
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    return sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x14u, (__int64)&unk_140095AD0, v0);
  }
  return result;
}
