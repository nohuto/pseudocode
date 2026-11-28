/*
 * XREFs of LocalBaseRegSetKeySecurity @ 0x18000DF6C
 * Callers:
 *     RegSetKeySecurity @ 0x18000DDF0 (RegSetKeySecurity.c)
 * Callees:
 *     IsTermsrvDeleteKeyPresent @ 0x18008CB9C (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall LocalBaseRegSetKeySecurity(HANDLE Handle, SECURITY_INFORMATION SecurityInformation, _QWORD *a3)
{
  PSECURITY_DESCRIPTOR v6; // rcx
  int v7; // ebx

  if ( a3 )
  {
    v6 = (PSECURITY_DESCRIPTOR)*a3;
    if ( *a3 )
    {
      if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
      {
        v7 = -1073741816;
      }
      else
      {
        if ( !RtlValidRelativeSecurityDescriptor(v6, *((_DWORD *)a3 + 2), SecurityInformation) )
        {
          v7 = -1073741811;
          return RtlNtStatusToDosError(v7);
        }
        v7 = NtSetSecurityObject(Handle, SecurityInformation, (PSECURITY_DESCRIPTOR)*a3);
      }
      if ( v7 >= 0 )
      {
        if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(v6) )
          TermsrvSetKeySecurity(Handle, SecurityInformation, *a3);
      }
      return RtlNtStatusToDosError(v7);
    }
  }
  return 87;
}
