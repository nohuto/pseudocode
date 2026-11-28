/*
 * XREFs of sub_14005579C @ 0x14005579C
 * Callers:
 *     sub_14000A7F8 @ 0x14000A7F8 (sub_14000A7F8.c)
 *     sub_14000B460 @ 0x14000B460 (sub_14000B460.c)
 *     sub_14000C190 @ 0x14000C190 (sub_14000C190.c)
 *     sub_140053138 @ 0x140053138 (sub_140053138.c)
 *     sub_1400533E8 @ 0x1400533E8 (sub_1400533E8.c)
 *     sub_1400534C8 @ 0x1400534C8 (sub_1400534C8.c)
 *     sub_140053610 @ 0x140053610 (sub_140053610.c)
 *     sub_1400536B0 @ 0x1400536B0 (sub_1400536B0.c)
 *     sub_1400537BC @ 0x1400537BC (sub_1400537BC.c)
 *     sub_140053ACC @ 0x140053ACC (sub_140053ACC.c)
 *     sub_140053CC8 @ 0x140053CC8 (sub_140053CC8.c)
 * Callees:
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055D0C @ 0x140055D0C (sub_140055D0C.c)
 *     sub_1400690C4 @ 0x1400690C4 (sub_1400690C4.c)
 */

__int64 __fastcall sub_14005579C(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v7; // edi
  _QWORD *v8; // rcx
  void *v9; // rbx
  unsigned int LastError; // eax
  __int64 v11; // rdx
  DWORD v12; // eax
  int v13; // edx
  int v14; // r8d
  const char *v15; // r9
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-2C8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-2A8h] BYREF
  WCHAR CommandLine[264]; // [rsp+F0h] [rbp-238h] BYREF

  memset(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  memset(CommandLine, 0, 0x208uLL);
  if ( !(unsigned int)sub_14002B870(CommandLine, 260LL, a2) )
  {
    v9 = (void *)sub_1400690C4(a1[2]);
    if ( !v9 )
    {
      LastError = GetLastError();
      v7 = LastError;
      v8 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_41;
      }
      v11 = 34LL;
      goto LABEL_12;
    }
    StartupInfo.cb = 104;
    StartupInfo.dwFlags = 129;
    StartupInfo.wShowWindow = 1;
    if ( a4 )
    {
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
      if ( !CreateProcessAsUserW(
              *(HANDLE *)(*a1 + 72LL),
              0LL,
              CommandLine,
              0LL,
              0LL,
              0,
              4u,
              0LL,
              0LL,
              &StartupInfo,
              &ProcessInformation) )
      {
        LastError = GetLastError();
        v7 = LastError;
        v8 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_41;
        }
        v11 = 35LL;
        goto LABEL_12;
      }
    }
    else
    {
      StartupInfo.lpDesktop = 0LL;
      LastError = sub_140024344(a1[3], 0LL, CommandLine, 4, &StartupInfo, &ProcessInformation, 0);
      v7 = LastError;
      if ( LastError )
      {
        v8 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_41;
        }
        v11 = 36LL;
        goto LABEL_12;
      }
    }
    if ( !AssignProcessToJobObject(v9, ProcessInformation.hProcess) )
    {
      v12 = GetLastError();
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 37LL, &unk_14008AE30, v12);
      }
    }
    if ( ResumeThread(ProcessInformation.hThread) != -1 )
    {
      v8 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        v15 = "System";
        if ( !a4 )
          v15 = "User  ";
        sub_140055D0C(*((_QWORD *)off_1400A5178 + 2), v13, v14, (_DWORD)v15, a2);
        v8 = off_1400A5178;
      }
      v7 = 0;
      goto LABEL_41;
    }
    LastError = GetLastError();
    v7 = LastError;
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_41;
    }
    v11 = 38LL;
LABEL_12:
    sub_140055C28(v8[2], v11, &unk_14008AE30, LastError);
    goto LABEL_6;
  }
  v7 = 87;
  v8 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 33LL, &unk_14008AE30);
LABEL_6:
    v8 = off_1400A5178;
  }
LABEL_41:
  if ( ProcessInformation.hProcess )
  {
    CloseHandle(ProcessInformation.hProcess);
    v8 = off_1400A5178;
  }
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    v8 = off_1400A5178;
  }
  if ( v8 != &off_1400A5178 && (*((_DWORD *)v8 + 7) & 0x40000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    sub_140055C28(v8[2], 40LL, &unk_14008AE30, v7);
  return v7;
}
