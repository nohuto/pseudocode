/*
 * XREFs of sub_180411A84 @ 0x180411A84
 * Callers:
 *     sub_180411240 @ 0x180411240 (sub_180411240.c)
 *     sub_180411470 @ 0x180411470 (sub_180411470.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_180411A84()
{
  unsigned int v0; // ebx
  int pvData; // [rsp+30h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-1Ch] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-18h] BYREF

  pvData = 0;
  pcbData = 4;
  pdwType = 4;
  v0 = 1;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ShowPreviewHandlers",
          &pdwType,
          &pvData,
          &pcbData) )
    return pvData != 0;
  pcbData = 4;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"DefaultValue",
          &pdwType,
          &pvData,
          &pcbData) )
    return pvData != 0;
  return v0;
}
