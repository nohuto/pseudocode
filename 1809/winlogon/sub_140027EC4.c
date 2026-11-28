/*
 * XREFs of sub_140027EC4 @ 0x140027EC4
 * Callers:
 *     sub_140027654 @ 0x140027654 (sub_140027654.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140027EC4(int *a1)
{
  int v2; // esi
  int v3; // ebx
  HANDLE EventW; // r14
  DWORD v5; // eax
  DWORD v6; // ebx
  DWORD LastError; // eax
  _QWORD *v8; // rcx
  __int64 v9; // rdx

  v2 = 0;
  v3 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\FirstWinlogonCheck");
  if ( !EventW )
  {
    LastError = GetLastError();
    v6 = LastError;
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_24;
    }
    v9 = 69LL;
LABEL_11:
    sub_140055C28(v8[2], v9, &unk_14008B430, LastError);
    goto LABEL_24;
  }
  LOBYTE(v2) = GetLastError() == 183;
  v5 = WaitForSingleObject(EventW, 0);
  if ( v5 == -1 )
  {
    LastError = GetLastError();
    v6 = LastError;
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_24;
    }
    v9 = 70LL;
    goto LABEL_11;
  }
  if ( v5 != 258 )
  {
    v3 = 0;
LABEL_5:
    *a1 = v3;
    v6 = 0;
    goto LABEL_24;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 71LL, &unk_14008B430);
  }
  if ( SetEvent(EventW) )
    goto LABEL_5;
  LastError = GetLastError();
  v6 = LastError;
  v8 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v9 = 72LL;
    goto LABEL_11;
  }
LABEL_24:
  if ( v2 )
    CloseHandle(EventW);
  return v6;
}
