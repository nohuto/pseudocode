/*
 * XREFs of sub_140011980 @ 0x140011980
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_14000976C @ 0x14000976C (sub_14000976C.c)
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140072CB4 @ 0x140072CB4 (sub_140072CB4.c)
 */

__int64 __fastcall sub_140011980(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  int v10; // [rsp+50h] [rbp+18h] BYREF

  if ( GetSystemMetrics(67) )
  {
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 5u )
    {
      return 1LL;
    }
    v9 = 88LL;
    goto LABEL_32;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v4 + 88) )
  {
    if ( !a2 )
    {
      v8 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 89LL;
      goto LABEL_32;
    }
    if ( !(unsigned int)sub_140072CB4(a1) )
    {
      v8 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        return 1LL;
      }
      v9 = 90LL;
      goto LABEL_32;
    }
  }
  v10 = 0;
  if ( !(unsigned int)sub_140011A60(
                        v5,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\UserSwitch",
                        L"Enabled",
                        0LL,
                        &v10)
    && v10 )
  {
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 5u )
    {
      return 1LL;
    }
    v9 = 91LL;
    goto LABEL_32;
  }
  v10 = 0;
  if ( !(unsigned int)sub_140011A60(
                        v6,
                        L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                        L"NoLockScreen",
                        0LL,
                        &v10)
    && v10 )
  {
    v8 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 5u )
    {
      return 1LL;
    }
    v9 = 92LL;
LABEL_32:
    sub_140055C04(v8[2], v9, &unk_14008B430);
    return 1LL;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 93LL, &unk_14008B430);
  }
  return 0LL;
}
