/*
 * XREFs of sub_1801D6590 @ 0x1801D6590
 * Callers:
 *     sub_1800D6D28 @ 0x1800D6D28 (sub_1800D6D28.c)
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CE0D4 @ 0x1801CE0D4 (sub_1801CE0D4.c)
 *     sub_1801D034C @ 0x1801D034C (sub_1801D034C.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_1801D9EF4 @ 0x1801D9EF4 (sub_1801D9EF4.c)
 */

HRESULT __fastcall sub_1801D6590(const WCHAR *a1, int a2)
{
  const WCHAR *FileNameW; // rax
  HRESULT result; // eax
  const WCHAR *v6; // rdx
  int v7; // ebx
  int v8; // r15d
  __int64 v9; // rax
  _QWORD *v10; // rcx
  int v11; // edx
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  int Data; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR v14[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+278h] [rbp+170h] BYREF

  FileNameW = PathFindFileNameW(a1);
  result = PathCchCombine(
             pszPathOut,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
             FileNameW);
  if ( result >= 0 )
  {
    result = RegCreateKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    if ( !result )
    {
      if ( a2 )
      {
        if ( (int)sub_1801D25E0((__int64)a1, &Data) < 0 )
          return RegCloseKey(hKey);
        v6 = a1;
        v7 = Data;
        v8 = sub_1801D034C(Data, v6, v14);
        sub_1801CE0D4(v7);
        Data = v7;
        RegSetValueExW(hKey, L"DriveNumber", 0, 4u, (const BYTE *)&Data, 4u);
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9DD0(
            *((_QWORD *)off_1806D3008 + 2),
            34,
            (unsigned int)&unk_180625B38,
            (unsigned int)L"DriveNumber",
            Data);
        if ( v8 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v14[v9] );
          RegSetValueExW(hKey, L"StagingPath", 0, 1u, (const BYTE *)v14, 2 * v9 + 2);
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
            sub_1801D9EF4(
              *((_QWORD *)off_1806D3008 + 2),
              35,
              (unsigned int)&unk_180625B38,
              (unsigned int)L"StagingPath",
              (__int64)v14);
        }
        else
        {
          RegDeleteValueW(hKey, L"StagingPath");
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
            sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 36LL, &unk_180625B38, L"StagingPath");
        }
        Data = 1;
        RegSetValueExW(hKey, L"Active", 0, 4u, (const BYTE *)&Data, 4u);
        v10 = off_1806D3008;
        if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 8) == 0 )
          return RegCloseKey(hKey);
        v11 = 37;
      }
      else
      {
        Data = 0;
        RegSetValueExW(hKey, L"Active", 0, 4u, (const BYTE *)&Data, 4u);
        v10 = off_1806D3008;
        if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 8) == 0 )
          return RegCloseKey(hKey);
        v11 = 38;
      }
      sub_1801D9DD0(v10[2], v11, (unsigned int)&unk_180625B38, (unsigned int)L"Active", Data);
      return RegCloseKey(hKey);
    }
  }
  return result;
}
