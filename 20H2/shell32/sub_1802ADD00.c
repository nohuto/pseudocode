/*
 * XREFs of sub_1802ADD00 @ 0x1802ADD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802ADD00(
        __int64 a1,
        const WCHAR *a2,
        SE_OBJECT_TYPE a3,
        SECURITY_INFORMATION a4,
        LPWSTR *ppwsz)
{
  int v6; // ebx
  signed int NamedSecurityInfoW; // eax
  LPWSTR StringSecurityDescriptor; // [rsp+40h] [rbp-38h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-30h] BYREF
  ULONG StringSecurityDescriptorLen; // [rsp+50h] [rbp-28h] BYREF

  v6 = -2147467261;
  if ( a2 && ppwsz )
  {
    *ppwsz = 0LL;
    NamedSecurityInfoW = GetNamedSecurityInfoW(a2, a3, a4, 0LL, 0LL, 0LL, 0LL, &SecurityDescriptor);
    v6 = NamedSecurityInfoW;
    if ( NamedSecurityInfoW > 0 )
      v6 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
    if ( v6 >= 0 )
    {
      if ( ConvertSecurityDescriptorToStringSecurityDescriptorW(
             SecurityDescriptor,
             1u,
             a4,
             &StringSecurityDescriptor,
             &StringSecurityDescriptorLen) )
      {
        v6 = SHStrDupW(StringSecurityDescriptor, ppwsz);
        LocalFree(StringSecurityDescriptor);
      }
      else
      {
        v6 = sub_180036360();
      }
      LocalFree(SecurityDescriptor);
    }
  }
  return (unsigned int)v6;
}
