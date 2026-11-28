/*
 * XREFs of sub_140022830 @ 0x140022830
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 sub_140022830()
{
  int v0; // eax
  __int64 v1; // rcx
  int v2; // eax
  ULONG v3; // ebx
  _QWORD *v4; // rcx
  DWORD LastError; // eax
  ULONG v6; // eax
  __int64 v7; // rdx

  if ( dword_1400AB150 || (hObject = CreateEventW(0LL, 1, 0, L"Global\\WinlogonLogoff")) != 0LL )
  {
    v0 = RtlInitializeCriticalSection(&stru_1400AA4C0);
    if ( v0 < 0 )
    {
      v6 = RtlNtStatusToDosError(v0);
      v3 = v6;
      v4 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x2000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_21;
      }
      v7 = 39LL;
    }
    else
    {
      dword_1400AA238 = 1;
      sub_140011A60(
        v1,
        (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
        (const WCHAR *)L"AllowBlockingAppsAtShutdown",
        0,
        (LPBYTE)&ulMilliseconds);
      if ( dword_1400AB150
        || (v2 = RtlRegisterWait(&phNewWaitObject, hObject, sub_14005DFC0, 0LL, 0xFFFFFFFF, 8u), v2 >= 0) )
      {
        v3 = 0;
LABEL_7:
        v4 = off_1400A5178;
        goto LABEL_21;
      }
      v6 = RtlNtStatusToDosError(v2);
      v3 = v6;
      v4 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x2000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_21;
      }
      v7 = 40LL;
    }
    sub_140055C28(v4[2], v7, &unk_14008AEF8, v6);
    goto LABEL_7;
  }
  LastError = GetLastError();
  v3 = LastError;
  v4 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 38LL, &unk_14008AEF8, LastError);
    goto LABEL_7;
  }
LABEL_21:
  if ( v3 && dword_1400AA238 )
  {
    RtlDeleteCriticalSection(&stru_1400AA4C0);
    memset(&stru_1400AA4C0, 0, sizeof(stru_1400AA4C0));
    dword_1400AA238 = 0;
    v4 = off_1400A5178;
  }
  if ( v4 != &off_1400A5178 && (*((_DWORD *)v4 + 7) & 0x2000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    sub_140055C28(v4[2], 41LL, &unk_14008AEF8, v3);
  return v3;
}
