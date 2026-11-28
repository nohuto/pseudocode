/*
 * XREFs of ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x180452A70
 * Callers:
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x180452998 (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetUserSid @ 0x180064774 (SHGetUserSid.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_SetAclForRootKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY hkeyRoot)
{
  _TOKEN_USER *v3; // rcx
  int v4; // r8d
  int Error; // ebx
  LSTATUS v6; // eax
  void *pSecurityDescriptor; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strUserSid; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t szSecurityDescriptorString[256]; // [rsp+40h] [rbp-C0h] BYREF

  memset(&strUserSid, 0, sizeof(strUserSid));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strUserSid);
  strUserSid._cchStringData = -1LL;
  strUserSid._cchStringDataCapacity = -1LL;
  Error = SHGetUserSid(v3, &strUserSid._pszStringData, v4);
  if ( Error >= 0 )
  {
    Error = StringCchPrintfW(
              szSecurityDescriptorString,
              0x100uLL,
              (wchar_t *)L"D:P(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KA;;;%s)",
              strUserSid._pszStringData);
    if ( Error >= 0 )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
             szSecurityDescriptorString,
             1u,
             &pSecurityDescriptor,
             0LL)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v6 = RegSetKeySecurity(hkeyRoot, 4u, pSecurityDescriptor);
        Error = v6;
        if ( v6 > 0 )
          Error = (unsigned __int16)v6 | 0x80070000;
        LocalFree(pSecurityDescriptor);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strUserSid);
  return (unsigned int)Error;
}
