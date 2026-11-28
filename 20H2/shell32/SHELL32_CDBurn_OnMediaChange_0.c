/*
 * XREFs of SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FC924
 * Callers:
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801C926C (SHELL32_CDBurn_OnDeviceChange_0.c)
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     SHELL32_CDBurn_OnMediaChange @ 0x1802A9A90 (SHELL32_CDBurn_OnMediaChange.c)
 *     sub_180427650 @ 0x180427650 (sub_180427650.c)
 *     sub_180454A1C @ 0x180454A1C (sub_180454A1C.c)
 * Callees:
 *     sub_1800D69E8 @ 0x1800D69E8 (sub_1800D69E8.c)
 *     sub_1800FC9F0 @ 0x1800FC9F0 (sub_1800FC9F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D0118 @ 0x1801D0118 (sub_1801D0118.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9C34 @ 0x1801D9C34 (sub_1801D9C34.c)
 */

__int64 __fastcall SHELL32_CDBurn_OnMediaChange_0(int a1, const WCHAR *a2)
{
  int v4; // ebx
  int DriveNumberW; // eax
  int v6; // r9d
  _DWORD v8[4]; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v9[528]; // [rsp+40h] [rbp-238h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9C34(*((_QWORD *)off_1806D3008 + 2), 43, (unsigned int)&unk_180625B38, a1, (__int64)a2);
  v4 = -2147467259;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW >= 0 )
  {
    v4 = sub_1800FC9F0(DriveNumberW, (unsigned int)v9, 260, v6, (__int64)v8, 0LL);
    if ( v4 >= 0 )
    {
      if ( v8[0] )
      {
        if ( a1 )
          sub_1800D69E8((__int64)v9);
        else
          sub_1801D0118(v9);
      }
    }
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 44LL, &unk_180625B38, (unsigned int)v4);
  return (unsigned int)v4;
}
