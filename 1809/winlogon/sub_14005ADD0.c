/*
 * XREFs of sub_14005ADD0 @ 0x14005ADD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14002F828 @ 0x14002F828 (sub_14002F828.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void __fastcall sub_14005ADD0(PTP_CALLBACK_INSTANCE a1, PVOID a2, __int64 a3)
{
  DWORD LastError; // eax
  HANDLE v4; // rbx
  __int64 v5; // r8
  DWORD v6; // eax
  DWORD v7; // [rsp+60h] [rbp+18h] BYREF

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xA3u, (__int64)&unk_14008AE40);
  }
  LOBYTE(a3) = 1;
  if ( (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, a3) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xA6u, (__int64)&unk_14008AE40);
    }
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xA4u, (__int64)&unk_14008AE40, LastError);
    }
    v4 = RegisterEventSourceW(0LL, (LPCWSTR)L"Winlogon");
    if ( v4 )
    {
      sub_14002F828(v4, 2u, v5, 0x80000FA7, 0, 4u, 0LL, &v7);
      DeregisterEventSource(v4);
    }
    else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
           && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
           && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v6 = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xA5u, (__int64)&unk_14008AE40, v6);
    }
  }
}
