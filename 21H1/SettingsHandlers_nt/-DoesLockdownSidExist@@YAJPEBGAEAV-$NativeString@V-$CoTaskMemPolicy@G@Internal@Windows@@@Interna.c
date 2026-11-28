/*
 * XREFs of ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180164E34
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x180165E9C (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180168800 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006174C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180067920 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall DoesLockdownSidExist(LPCWSTR StringSid, __int64 a2)
{
  int v4; // ebx
  signed int LastError; // eax
  signed int v6; // eax
  unsigned __int64 v7; // rdi
  _SID_NAME_USE peUse; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  PSID Sid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+270h] [rbp+170h] BYREF

  Sid = 0LL;
  v4 = 0;
  memset_0(Name, 0, 0x208uLL);
  memset_0(ReferencedDomainName, 0, 0x208uLL);
  peUse = SidTypeInvalid;
  cchName = 260;
  cchReferencedDomainName = 260;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              a2,
              0LL) >= 0 )
  {
    StringCchCopyNW(*(char **)a2, 1LL, (char *)&pszDefault, 0LL);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  if ( ConvertStringSidToSidW(StringSid, &Sid) )
    goto LABEL_12;
  LastError = GetLastError();
  v4 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v4 = LastError;
  if ( v4 >= 0 )
  {
LABEL_12:
    if ( LookupAccountSidW(0LL, Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
      goto LABEL_21;
    v6 = GetLastError();
    v4 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      v4 = v6;
    if ( v4 == -2147023564 )
    {
      peUse = SidTypeInvalid;
      v4 = 0;
    }
    if ( v4 >= 0 )
    {
LABEL_21:
      if ( peUse == SidTypeUser )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( Name[v7] );
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               a2,
               v7);
        if ( v4 >= 0 )
        {
          StringCchCopyNW(*(char **)a2, v7 + 1, (char *)Name, v7);
          *(_QWORD *)(a2 + 8) = v7;
        }
      }
    }
  }
  LocalFree(Sid);
  return (unsigned int)v4;
}
