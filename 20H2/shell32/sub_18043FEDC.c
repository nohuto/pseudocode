/*
 * XREFs of sub_18043FEDC @ 0x18043FEDC
 * Callers:
 *     sub_180443C74 @ 0x180443C74 (sub_180443C74.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_18043FEDC(HANDLE hFile, LPVOID lpFileInformation, DWORD dwBufferSize, int a4)
{
  int result; // eax
  DWORD v8; // [rsp+40h] [rbp-48h] BYREF
  int v9; // [rsp+48h] [rbp-40h] BYREF
  __int128 v10; // [rsp+50h] [rbp-38h]

  result = 0;
  if ( !a4 )
  {
LABEL_4:
    if ( result < 0 )
      return result;
    goto LABEL_5;
  }
  v9 = a4;
  v10 = 0LL;
  if ( !DeviceIoControl(hFile, 0x900FCu, &v9, 0x18u, 0LL, 0, &v8, 0LL) )
  {
    result = sub_180036360();
    goto LABEL_4;
  }
LABEL_5:
  if ( SetFileInformationByHandle(hFile, FileRenameInfo, lpFileInformation, dwBufferSize) )
    return 0;
  else
    return sub_180036360();
}
