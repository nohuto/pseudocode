/*
 * XREFs of sub_14000B00C @ 0x14000B00C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14000D3E0 @ 0x14000D3E0 (sub_14000D3E0.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000B00C(__int64 a1, __int64 a2, int a3)
{
  REGHANDLE v5; // rcx
  DWORD v6; // eax
  DWORD v7; // ebx
  DWORD LastError; // eax

  if ( a3 )
  {
LABEL_12:
    v6 = sub_14000D3E0((int)a1 + 96, (int)a1 + 104, (int)a1 + 128, (int)a1 + 120, a2, *(_DWORD *)(a1 + 232));
    v7 = v6;
    if ( v6
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B188, v6);
    }
    *(_DWORD *)(a1 + 144) = 0;
    return v7;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 22LL, &unk_14008B188);
  }
  v5 = RegHandle;
  if ( RegHandle && EtwEventEnabled(RegHandle, &EventDescriptor) )
    EtwEventWrite(RegHandle, &EventDescriptor, 0, 0LL);
  if ( !(unsigned __int8)sub_14003615C(v5) || (unsigned __int8)WinStationWaitForConnect() )
  {
    if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140086E40) )
      EtwEventWrite(RegHandle, &stru_140086E40, 0, 0LL);
    goto LABEL_12;
  }
  LastError = GetLastError();
  v7 = LastError;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 23LL, &unk_14008B188, LastError);
  }
  sub_140019B90(&stru_140086E40);
  return v7;
}
