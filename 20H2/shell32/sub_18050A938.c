/*
 * XREFs of sub_18050A938 @ 0x18050A938
 * Callers:
 *     sub_18050AAC4 @ 0x18050AAC4 (sub_18050AAC4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18050A938(LPCWSTR lpFileName, PSID Sid)
{
  int v3; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-238h] BYREF
  LPWSTR StringSid; // [rsp+28h] [rbp-230h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    v3 = sub_180056860((char *)StringSecurityDescriptor, 260LL, (const char *)L"D:(A;;FA;;;%s)", StringSid);
    if ( v3 >= 0 )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        if ( !SetFileSecurityW(lpFileName, 4u, SecurityDescriptor) )
          v3 = sub_180036360();
        LocalFree(SecurityDescriptor);
      }
      else
      {
        v3 = sub_180036360();
      }
    }
    LocalFree(StringSid);
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return (unsigned int)v3;
}
