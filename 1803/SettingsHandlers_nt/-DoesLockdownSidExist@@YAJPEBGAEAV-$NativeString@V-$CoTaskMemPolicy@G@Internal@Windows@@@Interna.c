/*
 * XREFs of ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801CC288
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801CC6FC (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801CDC28 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall DoesLockdownSidExist(LPCWSTR StringSid, __int64 a2)
{
  int v4; // edi
  signed int LastError; // eax
  signed int v6; // eax
  _SID_NAME_USE peUse; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  PSID Sid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+270h] [rbp+170h] BYREF

  v4 = 0;
  Sid = 0LL;
  memset_0(Name, 0, 0x208uLL);
  memset_0(ReferencedDomainName, 0, 0x208uLL);
  peUse = SidTypeInvalid;
  cchName = 260;
  cchReferencedDomainName = 260;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    a2,
    (char *)&PreviousValue,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( ConvertStringSidToSidW(StringSid, &Sid) )
    goto LABEL_10;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( v4 >= 0 )
  {
LABEL_10:
    if ( LookupAccountSidW(0LL, Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
      goto LABEL_11;
    v6 = GetLastError();
    v4 = v6;
    if ( v6 > 0 )
      v4 = (unsigned __int16)v6 | 0x80070000;
    if ( v4 == -2147023564 )
    {
      peUse = SidTypeInvalid;
      v4 = 0;
    }
    if ( v4 >= 0 )
    {
LABEL_11:
      if ( peUse == SidTypeUser )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               a2,
               (char *)Name,
               0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  LocalFree(Sid);
  return (unsigned int)v4;
}
