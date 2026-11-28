/*
 * XREFs of sub_14006D308 @ 0x14006D308
 * Callers:
 *     sub_14006D180 @ 0x14006D180 (sub_14006D180.c)
 *     sub_14006D630 @ 0x14006D630 (sub_14006D630.c)
 * Callees:
 *     sub_1400118A0 @ 0x1400118A0 (sub_1400118A0.c)
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14006EC78 @ 0x14006EC78 (sub_14006EC78.c)
 */

_UNKNOWN **__fastcall sub_14006D308(__int64 a1, int a2, unsigned int a3)
{
  _UNKNOWN **result; // rax
  int v6; // r9d
  unsigned int v7[6]; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  sub_1400118A0(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DontDisplayLogonHoursWarnings",
    0,
    (BYTE *)&v8);
  if ( v8 )
  {
    sub_14006EC78(&stru_140091228);
    result = &off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      return (_UNKNOWN **)sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x4Du, (__int64)&unk_14008B1C8);
    }
  }
  else
  {
    switch ( a2 )
    {
      case 1:
        v7[0] = 2025;
        break;
      case 2:
        v7[0] = 2016;
        break;
      case 3:
        v7[0] = 2026;
        break;
    }
    v7[1] = a3;
    v6 = sub_140032634(4, v7, 0LL, 0);
    if ( v6 )
    {
      result = &off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        return (_UNKNOWN **)sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x4Eu, (__int64)&unk_14008B1C8, v6);
      }
    }
    else
    {
      result = &off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        return (_UNKNOWN **)sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x4Fu, (__int64)&unk_14008B1C8, a2);
      }
    }
  }
  return result;
}
