/*
 * XREFs of sub_1804EAC50 @ 0x1804EAC50
 * Callers:
 *     sub_1804E9E88 @ 0x1804E9E88 (sub_1804E9E88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E8A80 @ 0x1804E8A80 (sub_1804E8A80.c)
 */

__int64 __fastcall sub_1804EAC50(volatile signed __int32 *pData)
{
  unsigned int v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-30h] BYREF
  DWORD pdwType; // [rsp+34h] [rbp-2Ch] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-28h] BYREF
  __int64 pvData; // [rsp+40h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-18h] BYREF

  pcbData = 8;
  v2 = 0;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper",
         L"LastScan",
         &pdwType,
         &pvData,
         &pcbData)
    || pdwType != 3
    || pcbData != 8
    || (unsigned __int64)(*(_QWORD *)&FileTime - pvData) >= 0x11E1A3000LL )
  {
    ++*((_DWORD *)pData + 1368);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)sub_1804E8AF0, (void *)pData, 0x1Cu, 0LL) )
    {
      v2 = -2147467259;
      sub_1804E8A80(pData);
    }
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper",
      L"LastScan",
      3u,
      &FileTime,
      8u);
  }
  return v2;
}
