/*
 * XREFs of sub_1802585B0 @ 0x1802585B0
 * Callers:
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 * Callees:
 *     sub_1800327A4 @ 0x1800327A4 (sub_1800327A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180256370 @ 0x180256370 (sub_180256370.c)
 *     sub_1802567D8 @ 0x1802567D8 (sub_1802567D8.c)
 *     sub_180257A00 @ 0x180257A00 (sub_180257A00.c)
 */

LSTATUS sub_1802585B0()
{
  LSTATUS result; // eax
  __int64 v1; // rdx
  PACL v2; // rbx
  LPVOID lpMem; // [rsp+40h] [rbp-40h] BYREF
  PACL pDacl; // [rsp+48h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-30h] BYREF
  PSID Sid; // [rsp+58h] [rbp-28h] BYREF
  PACL ppDacl; // [rsp+60h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+68h] [rbp-18h] BYREF
  __int64 pvData; // [rsp+70h] [rbp-10h] BYREF

  pvData = 0x7300650079LL;
  SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", L"Use PASV", 1u, &pvData, 8u);
  result = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", 0, 0x20000u, &phkResult);
  if ( !result )
  {
    if ( !GetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &ppDacl, 0LL, &hMem) )
    {
      if ( (int)sub_1800327A4((__int64)ppDacl, &lpMem) >= 0 )
      {
        if ( ConvertStringSidToSidW(L"AC", &Sid) )
        {
          if ( (int)sub_180257A00((__int64)lpMem, Sid) >= 0 && (int)sub_1802567D8((__int64)lpMem, v1, &pDacl) >= 0 )
          {
            v2 = pDacl;
            SetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
            LocalFree(v2);
          }
          LocalFree(Sid);
        }
        if ( lpMem )
          sub_180256370(lpMem);
      }
      LocalFree(hMem);
    }
    return RegCloseKey(phkResult);
  }
  return result;
}
