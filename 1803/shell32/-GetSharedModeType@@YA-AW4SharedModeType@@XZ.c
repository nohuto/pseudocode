/*
 * XREFs of ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x1800A7CFC
 * Callers:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1800A7A74 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 GetSharedModeType()
{
  __int64 result; // rax
  unsigned int pvData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-24h] BYREF
  DWORD v3; // [rsp+48h] [rbp-20h] BYREF
  int v4; // [rsp+4Ch] [rbp-1Ch] BYREF

  result = (unsigned int)`GetSharedModeType'::`2'::sharedModeCached;
  if ( `GetSharedModeType'::`2'::sharedModeCached == -1 )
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
      `GetSharedModeType'::`2'::sharedModeCached = pvData;
  }
  return result;
}
