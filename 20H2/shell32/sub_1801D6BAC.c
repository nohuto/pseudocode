/*
 * XREFs of sub_1801D6BAC @ 0x1801D6BAC
 * Callers:
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 *     sub_1801D3978 @ 0x1801D3978 (sub_1801D3978.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D151C @ 0x1801D151C (sub_1801D151C.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_1801D9EF4 @ 0x1801D9EF4 (sub_1801D9EF4.c)
 */

__int64 __fastcall sub_1801D6BAC(BYTE *lpData, int a2)
{
  LSTATUS v4; // eax
  int v5; // ebx
  __int64 v6; // rax
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR pszPath[264]; // [rsp+68h] [rbp-A0h] BYREF

  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      v9 = RegDeleteValueW(hKey, L"CD Recorder Drive");
      v5 = v9;
      if ( v9 > 0 )
        v5 = (unsigned __int16)v9 | 0x80070000;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 12LL, &unk_180625B38, L"CD Recorder Drive");
      if ( v5 >= 0 )
      {
        v10 = RegDeleteValueW(hKey, L"DriveIndex");
        v5 = v10;
        if ( v10 > 0 )
          v5 = (unsigned __int16)v10 | 0x80070000;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 13LL, &unk_180625B38, L"DriveIndex");
      }
    }
    else
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&lpData[2 * v6] );
      v7 = RegSetValueExW(hKey, L"CD Recorder Drive", 0, 1u, lpData, 2 * v6 + 2);
      v5 = v7;
      if ( v7 > 0 )
        v5 = (unsigned __int16)v7 | 0x80070000;
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9EF4(
          *((_QWORD *)off_1806D3008 + 2),
          10,
          (unsigned int)&unk_180625B38,
          (unsigned int)L"CD Recorder Drive",
          (__int64)lpData);
      if ( v5 >= 0 )
      {
        v5 = sub_1801D25E0((__int64)lpData, Data);
        if ( v5 >= 0 )
        {
          v8 = RegSetValueExW(hKey, L"DriveIndex", 0, 4u, Data, 4u);
          v5 = v8;
          if ( v8 > 0 )
            v5 = (unsigned __int16)v8 | 0x80070000;
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
            sub_1801D9DD0(
              *((_QWORD *)off_1806D3008 + 2),
              11,
              (unsigned int)&unk_180625B38,
              (unsigned int)L"DriveIndex",
              Data[0]);
          if ( v5 >= 0 )
          {
            v5 = sub_1801D151C((const WCHAR *)lpData, pszPath);
            if ( v5 >= 0 )
              v5 = SHSetKnownFolderPath_0(&stru_18064EEF0, 0, 0LL, pszPath);
          }
        }
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
