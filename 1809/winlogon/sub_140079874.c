/*
 * XREFs of sub_140079874 @ 0x140079874
 * Callers:
 *     sub_140079C20 @ 0x140079C20 (sub_140079C20.c)
 * Callees:
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     wcsstr @ 0x1400343D4 (wcsstr.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 */

_BOOL8 __fastcall sub_140079874(WCHAR *lpFileName)
{
  BOOL v2; // ebx
  _QWORD *v3; // rax
  unsigned __int16 v4; // dx
  BYTE *v5; // r9
  DWORD LastError; // eax
  DWORD FileAttributesW; // eax
  DWORD v8; // eax
  DWORD Type; // [rsp+34h] [rbp-244h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-240h] BYREF
  DWORD cbData[4]; // [rsp+40h] [rbp-238h] BYREF
  wchar_t Data[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  hKey = 0LL;
  Type = 0;
  if ( !lpFileName )
    goto LABEL_38;
  *lpFileName = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AeDebug",
          0,
          0x20019u,
          &hKey) )
  {
    cbData[0] = 520;
    if ( !RegQueryValueExW(hKey, L"BpidDebugger", 0LL, &Type, (LPBYTE)Data, cbData) )
    {
      if ( Type == 1 )
      {
        if ( wcsstr(Data, L"ntsd") )
        {
          sub_14002B870(lpFileName, 260LL, (__int64)Data);
          FileAttributesW = GetFileAttributesW(lpFileName);
          v2 = FileAttributesW != -1;
          if ( FileAttributesW != -1 )
            goto LABEL_38;
        }
        v3 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 8) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_28;
        }
        v4 = 10;
        v5 = (BYTE *)Data;
      }
      else
      {
        if ( Type != 2 )
          goto LABEL_28;
        if ( !ExpandEnvironmentStringsW((LPCWSTR)Data, lpFileName, 0x104u) )
        {
          LastError = GetLastError();
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xDu, (__int64)&unk_140095AD0, LastError);
          }
          goto LABEL_29;
        }
        if ( wcsstr(Data, L"ntsd") )
        {
          LOBYTE(v2) = GetFileAttributesW(lpFileName) != -1;
          if ( v2 )
            goto LABEL_38;
          GetLastError();
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 0xBu, (__int64)&unk_140095AD0, (const char *)lpFileName);
          }
          goto LABEL_28;
        }
        v3 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 8) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
LABEL_28:
          *lpFileName = 0;
          goto LABEL_29;
        }
        v4 = 12;
        v5 = (BYTE *)lpFileName;
      }
      sub_140055C64(v3[2], v4, (__int64)&unk_140095AD0, (const char *)v5);
      goto LABEL_28;
    }
  }
LABEL_29:
  if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\Debuggers\\ntsd.exe", lpFileName, 0x104u) <= 0x104 )
    v2 = GetFileAttributesW(lpFileName) != -1;
  if ( !v2 )
  {
    if ( ExpandEnvironmentStringsW(L"%SystemDrive%\\Debuggers\\ntsd.exe", lpFileName, 0x104u) <= 0x104 )
      v2 = GetFileAttributesW(lpFileName) != -1;
    if ( !v2 )
    {
      sub_14002B870(lpFileName, 260LL, (__int64)L"C:\\Debuggers\\ntsd.exe");
      v8 = GetFileAttributesW(lpFileName);
      v2 = v8 != -1;
      if ( v8 == -1 && ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ntsd.exe", lpFileName, 0x104u) <= 0x104 )
        v2 = GetFileAttributesW(lpFileName) != -1;
    }
  }
LABEL_38:
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
