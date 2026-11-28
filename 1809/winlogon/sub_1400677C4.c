/*
 * XREFs of sub_1400677C4 @ 0x1400677C4
 * Callers:
 *     sub_140067B78 @ 0x140067B78 (sub_140067B78.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400599C4 @ 0x1400599C4 (sub_1400599C4.c)
 *     sub_14005A00C @ 0x14005A00C (sub_14005A00C.c)
 */

__int64 __fastcall sub_1400677C4(__int64 a1, __int64 a2, unsigned __int16 a3, _QWORD *a4)
{
  _QWORD *v8; // rdi
  unsigned int LastError; // ebx
  HANDLE EventW; // rbx
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  void *v13; // rcx
  DWORD lpEnvironment; // [rsp+30h] [rbp-518h]
  LPVOID v16; // [rsp+58h] [rbp-4F0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-4E8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-4C8h] BYREF
  WCHAR CommandLine[520]; // [rsp+F0h] [rbp-458h] BYREF

  memset(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  memset(CommandLine, 0, sizeof(CommandLine));
  v8 = sub_140033404(0x10uLL);
  v16 = v8;
  if ( !v8 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_14008B178);
    }
    LastError = 14;
    goto LABEL_29;
  }
  *v8 = 0LL;
  v8[1] = 0LL;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v8[1] = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v11 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_29;
    }
    v12 = 11;
    goto LABEL_12;
  }
  lpEnvironment = GetCurrentProcessId();
  if ( (unsigned int)sub_1400221D0(
                       (wchar_t *)CommandLine,
                       520LL,
                       L"%s %c \"%s\" /proceid=%u /usertoken=%I64u /stopevent=%I64u",
                       L"credwiz.exe",
                       a3,
                       a1,
                       lpEnvironment,
                       a2,
                       EventW) )
  {
    LastError = 87;
    v11 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_29;
    }
    v12 = 12;
    goto LABEL_12;
  }
  StartupInfo.cb = 104;
  StartupInfo.dwFlags = 257;
  StartupInfo.wShowWindow = 1;
  StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
  if ( !CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 4u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    LastError = GetLastError();
    v11 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_29;
    }
    v12 = 13;
LABEL_12:
    sub_140055C28(v11[2], v12, (__int64)&unk_14008B178, LastError);
    goto LABEL_29;
  }
  LastError = sub_14005A00C(&ProcessInformation.hProcess, 0, (_LUID **)v8);
  if ( !LastError )
  {
    *a4 = v8;
    v8 = 0LL;
    v16 = 0LL;
    LastError = 0;
    goto LABEL_29;
  }
  v11 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v12 = 14;
    goto LABEL_12;
  }
LABEL_29:
  if ( LastError && v8 )
  {
    if ( *v8 )
      sub_1400599C4((LPVOID *)v8, 0);
    v13 = (void *)v8[1];
    if ( v13 )
      CloseHandle(v13);
    sub_140009138(&v16);
  }
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return LastError;
}
