/*
 * XREFs of sub_140066E84 @ 0x140066E84
 * Callers:
 *     sub_140057990 @ 0x140057990 (sub_140057990.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 *     sub_140058400 @ 0x140058400 (sub_140058400.c)
 * Callees:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005A00C @ 0x14005A00C (sub_14005A00C.c)
 *     sub_140066B6C @ 0x140066B6C (sub_140066B6C.c)
 *     sub_14006720C @ 0x14006720C (sub_14006720C.c)
 *     sub_140067730 @ 0x140067730 (sub_140067730.c)
 *     sub_140068FD0 @ 0x140068FD0 (sub_140068FD0.c)
 */

__int64 __fastcall sub_140066E84(__int64 a1, __int64 a2, _LUID **a3)
{
  unsigned int LastError; // ebx
  _QWORD *v7; // rcx
  unsigned __int16 v8; // dx
  PSID v9; // rdx
  int v10; // edx
  int v11; // r8d
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-A0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-88h] BYREF
  HANDLE hToken; // [rsp+128h] [rbp+20h] BYREF

  memset(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( (unsigned int)sub_14006720C(a1, a2) )
  {
    if ( *(_DWORD *)(a2 + 16) )
      v9 = *(PSID *)(*(_QWORD *)(a1 + 24) + 160LL);
    else
      v9 = qword_1400AA5B0;
    LastError = sub_140068FD0(*(_QWORD *)(a1 + 16), v9);
    if ( !LastError )
    {
      sub_14000CDD0(*(_QWORD *)(a1 + 16), 1, 0LL, 0, 0);
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Screen-saver";
      StartupInfo.cb = 104;
      StartupInfo.wShowWindow = 2;
      StartupInfo.dwFlags = 0x80000000;
      if ( *(_DWORD *)(a2 + 16) )
      {
        LastError = sub_140024344(
                      *(_QWORD *)(a1 + 24),
                      0LL,
                      *(WCHAR **)(a2 + 8),
                      3140,
                      &StartupInfo,
                      &ProcessInformation,
                      1u);
      }
      else
      {
        LastError = sub_140066B6C(a1, &hToken);
        if ( LastError )
        {
          v7 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v8 = 19;
            goto LABEL_6;
          }
          goto LABEL_39;
        }
        if ( !CreateProcessAsUserW(
                hToken,
                0LL,
                *(LPWSTR *)(a2 + 8),
                0LL,
                0LL,
                0,
                0xC44u,
                0LL,
                0LL,
                &StartupInfo,
                &ProcessInformation) )
          LastError = GetLastError();
        NtClose(hToken);
      }
      if ( LastError )
      {
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 20;
          goto LABEL_6;
        }
      }
      else
      {
        LastError = sub_14005A00C(&ProcessInformation.hProcess, 0, a3);
        if ( LastError )
        {
          v7 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v8 = 21;
            goto LABEL_6;
          }
        }
        else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
               && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
               && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140067730(
            *((_QWORD *)off_1400A5178 + 2),
            v10,
            v11,
            *(_QWORD *)(a2 + 8),
            *(_DWORD *)(a2 + 16),
            *(_DWORD *)a2);
        }
      }
      goto LABEL_39;
    }
    v7 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v8 = 18;
      goto LABEL_6;
    }
  }
  else
  {
    LastError = 87;
    v7 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v8 = 17;
LABEL_6:
      sub_140055C28(v7[2], v8, (__int64)&unk_14008B158, LastError);
    }
  }
LABEL_39:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return LastError;
}
