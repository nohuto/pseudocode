/*
 * XREFs of sub_18001A4F0 @ 0x18001A4F0
 * Callers:
 *     sub_18001A390 @ 0x18001A390 (sub_18001A390.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18001A4F0()
{
  signed int v0; // ebx
  __int64 v2; // rcx
  void *v3; // rdi
  NTSTATUS v4; // eax
  signed int v5; // eax
  PSID ServiceSid; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING ServiceName; // [rsp+28h] [rbp-30h] BYREF
  ULONG ServiceSidLength; // [rsp+38h] [rbp-20h] BYREF

  if ( pSid2 )
  {
    return 0;
  }
  else
  {
    ServiceSidLength = RtlLengthRequiredSid(6u);
    v0 = sub_1800A6D5C(v2, 64LL, ServiceSidLength, &ServiceSid);
    if ( v0 >= 0 )
    {
      v3 = ServiceSid;
      *(_DWORD *)&ServiceName.Length = 2228256;
      ServiceName.Buffer = L"TrustedInstaller";
      v4 = RtlCreateServiceSid(&ServiceName, ServiceSid, &ServiceSidLength);
      v5 = RtlNtStatusToDosError(v4);
      v0 = v5;
      if ( v5 > 0 )
        v0 = (unsigned __int16)v5 | 0x80070000;
      if ( v0 >= 0 )
      {
        v3 = (void *)((unsigned __int64)ServiceSid & -(__int64)(_InterlockedCompareExchange64(
                                                                  (volatile signed __int64 *)&pSid2,
                                                                  (signed __int64)v3,
                                                                  0LL) != 0));
        v0 = 0;
      }
      LocalFree(v3);
    }
  }
  return (unsigned int)v0;
}
