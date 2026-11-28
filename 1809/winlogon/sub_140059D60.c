/*
 * XREFs of sub_140059D60 @ 0x140059D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 *     sub_1400599C4 @ 0x1400599C4 (sub_1400599C4.c)
 *     sub_140059AFC @ 0x140059AFC (sub_140059AFC.c)
 *     sub_14005A328 @ 0x14005A328 (sub_14005A328.c)
 *     sub_14005A80C @ 0x14005A80C (sub_14005A80C.c)
 */

void __fastcall sub_140059D60(HANDLE *a1, unsigned __int8 a2)
{
  int v4; // r14d
  NTSTATUS v5; // eax
  __int64 v6; // r8
  NTSTATUS v7; // eax
  ULONG dwMilliseconds; // edi
  HANDLE v9; // rbp
  DWORD LastError; // eax
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  NTSTATUS v13; // eax
  DWORD v14; // eax
  HANDLE *v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = a1;
  v4 = 1;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x14u, (__int64)&unk_1400918E8, a2);
  }
  v5 = RtlEnterCriticalSection(&stru_1400AA458);
  RtlNtStatusToDosError(v5);
  if ( !dword_1400AA128 || !*((_DWORD *)a1 + 13) )
  {
    v7 = RtlLeaveCriticalSection(&stru_1400AA458);
    RtlNtStatusToDosError(v7);
    return;
  }
  if ( !a2 )
  {
    dwMilliseconds = *((_DWORD *)a1 + 14);
    if ( dwMilliseconds != -1 )
      dwMilliseconds -= GetTickCount();
    if ( dwMilliseconds )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_14005A80C(*((_QWORD *)off_1400A5178 + 2), 21LL, v6, a1[3], dwMilliseconds);
      }
      v9 = sub_140059AFC(a1[3]);
      if ( v9 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          sub_140059988(*((_QWORD *)off_1400A5178 + 2), 0x16u, (__int64)&unk_1400918E8, a1[3]);
        }
        UnregisterWaitEx(a1[5], 0LL);
        a1[5] = 0LL;
        CloseHandle(a1[4]);
        a1[4] = v9;
        if ( dwMilliseconds != -1 )
          *((_DWORD *)a1 + 14) = dwMilliseconds + GetTickCount();
        if ( RegisterWaitForSingleObject(a1 + 5, v9, sub_140059D60, a1, dwMilliseconds, 8u) )
        {
          v4 = 0;
        }
        else
        {
          LastError = GetLastError();
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x17u, (__int64)&unk_1400918E8, LastError);
          }
        }
        goto LABEL_38;
      }
      v11 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        v12 = 24;
LABEL_37:
        sub_140059988(v11[2], v12, (__int64)&unk_1400918E8, a1[3]);
      }
    }
    else
    {
      v11 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        v12 = 25;
        goto LABEL_37;
      }
    }
  }
LABEL_38:
  v13 = RtlLeaveCriticalSection(&stru_1400AA458);
  RtlNtStatusToDosError(v13);
  if ( v4 )
  {
    if ( !(unsigned int)sub_14005A328(a1, 1067LL) )
    {
      v14 = GetLastError();
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x200) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x1Au, (__int64)&unk_1400918E8, v14);
      }
    }
    sub_1400599C4((LPVOID *)&v15, 1);
  }
}
