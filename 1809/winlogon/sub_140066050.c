/*
 * XREFs of sub_140066050 @ 0x140066050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 *     sub_14006679C @ 0x14006679C (sub_14006679C.c)
 *     sub_1400669C8 @ 0x1400669C8 (sub_1400669C8.c)
 *     sub_140066A1C @ 0x140066A1C (sub_140066A1C.c)
 */

void __fastcall sub_140066050(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  int v3; // esi
  DWORD ProcessId; // eax
  DWORD LastError; // eax
  __int64 v6; // r8
  HANDLE v7; // rax
  void *v8; // rbp
  char v9; // al
  int v10; // r8d
  char v11; // al
  int v12; // r8d
  _QWORD *v13; // rcx
  int v14; // edx
  DWORD v15; // eax
  __int64 v16; // r8
  WCHAR Name[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a2 )
  {
    v3 = 1;
    ProcessId = GetProcessId(a2);
    if ( !ProcessId )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        LastError = GetLastError();
        sub_1400669C8(*((_QWORD *)off_1400A5178 + 2), 20LL, v6, a2, LastError);
      }
      goto LABEL_28;
    }
    sub_1400221D0((wchar_t *)Name, 260LL, L"Local\\Wl_Stop_Reminder_Event_%ld", ProcessId);
    v7 = OpenEventW(0x1F0003u, 0, Name);
    v8 = v7;
    if ( !v7 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v9 = GetLastError();
        sub_14006679C(*((_QWORD *)off_1400A5178 + 2), 21, v10, (unsigned int)Name, (char)a2, v9);
      }
      goto LABEL_28;
    }
    if ( !SetEvent(v7) )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v11 = GetLastError();
        sub_14006679C(*((_QWORD *)off_1400A5178 + 2), 22, v12, (unsigned int)Name, (char)a2, v11);
      }
LABEL_27:
      CloseHandle(v8);
      if ( !v3 )
      {
LABEL_37:
        CloseHandle(a2);
        return;
      }
LABEL_28:
      if ( TerminateProcess(a2, 0x3E3u) )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140059988(*((_QWORD *)off_1400A5178 + 2), 0x1Au, (__int64)&unk_140092808, a2);
        }
      }
      else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
             && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
             && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v15 = GetLastError();
        sub_1400669C8(*((_QWORD *)off_1400A5178 + 2), 25LL, v16, a2, v15);
      }
      goto LABEL_37;
    }
    if ( WaitForSingleObject(a2, 0x1388u) )
    {
      v13 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_27;
      }
      v14 = 23;
    }
    else
    {
      v3 = 0;
      v13 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 4u )
      {
        goto LABEL_27;
      }
      v14 = 24;
    }
    sub_140066A1C(v13[2], v14, (unsigned int)&unk_140092808, (_DWORD)a2, (__int64)Name);
    goto LABEL_27;
  }
}
