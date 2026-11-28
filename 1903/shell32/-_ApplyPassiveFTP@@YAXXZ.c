/*
 * XREFs of ?_ApplyPassiveFTP@@YAXXZ @ 0x180231828
 * Callers:
 *     DllInstall @ 0x180232410 (DllInstall.c)
 * Callees:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800B8DE0 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x18022F624 (--_GCAceList@@QEAAPEAXI@Z.c)
 *     ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z @ 0x18022FA88 (-GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x180230C88 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 */

void _ApplyPassiveFTP(void)
{
  void *v0; // rdx
  PACL v1; // rbx
  CAceList *v2; // [rsp+40h] [rbp-40h] BYREF
  PACL pDacl; // [rsp+48h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-30h] BYREF
  PSID Sid; // [rsp+58h] [rbp-28h] BYREF
  PACL ppDacl; // [rsp+60h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+68h] [rbp-18h] BYREF
  __int64 pvData; // [rsp+70h] [rbp-10h] BYREF

  pvData = 0x7300650079LL;
  SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", L"Use PASV", 1u, &pvData, 8u);
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", 0, 0x20000u, &phkResult) )
  {
    if ( !GetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &ppDacl, 0LL, &hMem) )
    {
      if ( (int)CAceList::CreateInstance(ppDacl, &v2) >= 0 )
      {
        if ( ConvertStringSidToSidW(L"AC", &Sid) )
        {
          if ( (int)CAceList::SetExplicitAllowAce((HDPA *)v2, Sid) >= 0
            && (int)CAceList::GetAclForExplicitEntries(v2, v0, &pDacl) >= 0 )
          {
            v1 = pDacl;
            SetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
            LocalFree(v1);
          }
          LocalFree(Sid);
        }
        if ( v2 )
          CAceList::`scalar deleting destructor'((struct _DPA **)v2);
      }
      LocalFree(hMem);
    }
    RegCloseKey(phkResult);
  }
}
