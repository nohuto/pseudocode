/*
 * XREFs of sub_1800CACB8 @ 0x1800CACB8
 * Callers:
 *     sub_1800CA9F8 @ 0x1800CA9F8 (sub_1800CA9F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800CACB8()
{
  __int64 result; // rax
  unsigned int pvData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-24h] BYREF
  DWORD v3; // [rsp+48h] [rbp-20h] BYREF
  int v4; // [rsp+4Ch] [rbp-1Ch] BYREF

  result = (unsigned int)dword_1806D5524;
  if ( dword_1806D5524 == -1 )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
      L"SharedPCMode",
      0x20010010u,
      0LL,
      &pvData,
      &pcbData);
    v3 = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
      L"DoNotCacheSharedPCMode",
      0x20010010u,
      0LL,
      &v4,
      &v3);
    result = pvData;
    if ( !v4 )
      dword_1806D5524 = pvData;
  }
  return result;
}
