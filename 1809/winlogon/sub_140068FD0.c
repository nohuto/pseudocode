/*
 * XREFs of sub_140068FD0 @ 0x140068FD0
 * Callers:
 *     sub_140066E84 @ 0x140066E84 (sub_140066E84.c)
 * Callees:
 *     sub_14001C5C8 @ 0x14001C5C8 (sub_14001C5C8.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140068FD0(__int64 a1)
{
  DWORD LastError; // ebx
  HDESK DesktopW; // rax

  LastError = 0;
  if ( !*(_QWORD *)(a1 + 136) )
  {
    DesktopW = CreateDesktopW((LPCWSTR)L"Screen-saver", 0LL, 0LL, 0, 0x2000000u, 0LL);
    *(_QWORD *)(a1 + 136) = DesktopW;
    if ( DesktopW )
    {
      return (unsigned int)sub_14001C5C8(a1, 1);
    }
    else
    {
      LastError = GetLastError();
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x32u, (__int64)&unk_14008B188, LastError);
      }
    }
  }
  return LastError;
}
