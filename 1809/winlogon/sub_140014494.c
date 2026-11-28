/*
 * XREFs of sub_140014494 @ 0x140014494
 * Callers:
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_14006F9D0 @ 0x14006F9D0 (sub_14006F9D0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_140057514 @ 0x140057514 (sub_140057514.c)
 */

__int64 __fastcall sub_140014494(_QWORD *a1, UINT a2)
{
  DWORD v4; // ebx
  DWORD LastError; // eax
  unsigned __int16 v7; // ax
  _DWORD v8[2]; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+44h] [rbp-Ch]

  v8[0] = a2;
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_1400879D0) )
  {
    v11 = 0;
    v9 = v8;
    v10 = 4;
    EtwEventWrite(RegHandle, &stru_1400879D0, 1u, (PEVENT_DATA_DESCRIPTOR)&v9);
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 66LL, &unk_14008B430, a2);
  }
  if ( ExitWindowsEx(a2, 0) )
  {
    v4 = 0;
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 67LL, &unk_14008B430, a2, LastError);
    }
    if ( v4 )
    {
      v7 = 4;
      v8[1] = a2;
      v8[0] = v4;
      if ( v4 != 995 )
        v7 = 1;
      sub_140057514(*a1, v7, 3221229476LL, 8LL, v8, 0LL);
    }
  }
  v8[0] = v4;
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_1400879C0) )
  {
    v11 = 0;
    v9 = v8;
    v10 = 4;
    EtwEventWrite(RegHandle, &stru_1400879C0, 1u, (PEVENT_DATA_DESCRIPTOR)&v9);
  }
  return v4;
}
