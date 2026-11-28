/*
 * XREFs of sub_140037C5C @ 0x140037C5C
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140037BE4 @ 0x140037BE4 (sub_140037BE4.c)
 * Callees:
 *     sub_140037F20 @ 0x140037F20 (sub_140037F20.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140037C5C(PVOID Context, __int64 a2)
{
  DWORD LastError; // ebx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  HANDLE EventW; // rax

  if ( *((_DWORD *)Context + 150) == 1 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 231LL, &unk_14008B1C8);
    }
    return 0LL;
  }
  sub_140037F20(Context, a2);
  LastError = RegOpenKeyExW(
                *((HKEY *)Context + 28),
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                0,
                0x20019u,
                (PHKEY)Context + 71);
  if ( LastError )
  {
    v6 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_29;
    }
    v7 = 232LL;
  }
  else
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)Context + 72) = EventW;
    if ( EventW )
    {
      if ( RegisterWaitForSingleObject((PHANDLE)Context + 73, EventW, sub_14006ED10, Context, 0xFFFFFFFF, 0) )
      {
        LastError = RegNotifyChangeKeyValue(*((HKEY *)Context + 71), 0, 4u, *((HANDLE *)Context + 72), 1);
        if ( !LastError )
        {
          *((_DWORD *)Context + 150) = 1;
          goto LABEL_29;
        }
        v6 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_29;
        }
        v7 = 235LL;
      }
      else
      {
        LastError = GetLastError();
        v6 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_29;
        }
        v7 = 234LL;
      }
    }
    else
    {
      LastError = GetLastError();
      v6 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_29;
      }
      v7 = 233LL;
    }
  }
  sub_140055C28(v6[2], v7, &unk_14008B1C8, LastError);
LABEL_29:
  if ( LastError )
    sub_140037F20(Context, a2);
  return LastError;
}
