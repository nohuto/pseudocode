/*
 * XREFs of sub_140066B6C @ 0x140066B6C
 * Callers:
 *     sub_140066E84 @ 0x140066E84 (sub_140066E84.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14001C09C @ 0x14001C09C (sub_14001C09C.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140066B6C(__int64 a1, HANDLE *a2)
{
  void **v4; // rdi
  unsigned int LastError; // ebx
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // ebx
  NTSTATUS v9; // eax
  int v10; // eax
  void **v12; // [rsp+68h] [rbp-30h] BYREF
  HANDLE ExistingTokenHandle[5]; // [rsp+70h] [rbp-28h] BYREF
  ULONG TokenInformationLength; // [rsp+B0h] [rbp+18h] BYREF
  HANDLE TokenHandle; // [rsp+B8h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  if ( (unsigned int)LogonUserExExW(
                       L"LocalService",
                       L"NT AUTHORITY",
                       0LL,
                       5LL,
                       0,
                       0LL,
                       ExistingTokenHandle,
                       0LL,
                       0LL,
                       0LL,
                       0LL) )
  {
    v8 = NtFilterToken(ExistingTokenHandle[0], 1u, 0LL, 0LL, 0LL, &TokenHandle);
    CloseHandle(ExistingTokenHandle[0]);
    if ( v8 >= 0 )
    {
      v9 = NtQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
      if ( v9 == -1073741789 )
      {
        v4 = (void **)sub_140033404(TokenInformationLength);
        v12 = v4;
        if ( v4 )
        {
          v10 = NtQueryInformationToken(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength);
          if ( v10 >= 0 )
          {
            LastError = sub_14001C09C(
                          *(void **)(*(_QWORD *)(a1 + 16) + 96LL),
                          *(unsigned int **)(*(_QWORD *)(a1 + 16) + 104LL),
                          qword_1400AA5B0,
                          *v4);
            if ( LastError )
            {
              v6 = off_1400A5178;
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                v7 = 16;
                goto LABEL_6;
              }
            }
            else
            {
              *a2 = TokenHandle;
              LastError = 0;
            }
          }
          else
          {
            LastError = RtlNtStatusToDosError(v10);
            v6 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v7 = 15;
              goto LABEL_6;
            }
          }
        }
        else
        {
          LastError = 14;
        }
      }
      else
      {
        LastError = RtlNtStatusToDosError(v9);
        v6 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v7 = 14;
          goto LABEL_6;
        }
      }
    }
    else
    {
      LastError = RtlNtStatusToDosError(v8);
      v6 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v7 = 13;
        goto LABEL_6;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v6 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v7 = 12;
LABEL_6:
      sub_140055C28(v6[2], v7, (__int64)&unk_14008B158, LastError);
    }
  }
  if ( v4 )
    sub_140009138((LPVOID *)&v12);
  if ( TokenHandle && LastError )
    NtClose(TokenHandle);
  return LastError;
}
