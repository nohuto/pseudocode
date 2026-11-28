/*
 * XREFs of sub_140068D70 @ 0x140068D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006FF94 @ 0x14006FF94 (sub_14006FF94.c)
 *     sub_140070020 @ 0x140070020 (sub_140070020.c)
 */

BOOL __fastcall sub_140068D70(__int64 a1)
{
  __int64 v1; // rsi
  DWORD LastError; // eax
  DWORD v4; // eax
  HANDLE hHandle; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  hHandle = 0LL;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x2Du, (__int64)&unk_14008B178);
  }
  sub_14000C138(v1, 2, 0, 0);
  sub_14006FF94(a1, &hHandle);
  if ( hHandle )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x2Eu, (__int64)&unk_14008B178);
    }
    sub_140070020(a1);
    if ( *(_DWORD *)(a1 + 68) != 18
      && WaitForSingleObject(hHandle, 0)
      && !TerminateProcess(hHandle, 0x42Bu)
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x2Fu, (__int64)&unk_14008B178, LastError);
    }
  }
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 32), 0xFFFFFFFF) == -1
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v4 = GetLastError();
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x30u, (__int64)&unk_14008B178, v4);
  }
  if ( hHandle )
    CloseHandle(hHandle);
  sub_14000C138(v1, 2, 0, 0);
  return EnumWindows((WNDENUMPROC)EnumFunc, 1LL);
}
