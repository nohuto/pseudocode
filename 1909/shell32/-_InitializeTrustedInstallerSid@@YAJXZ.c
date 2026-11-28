/*
 * XREFs of ?_InitializeTrustedInstallerSid@@YAJXZ @ 0x18000BCE4
 * Callers:
 *     ?_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z @ 0x18000BB84 (-_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030E9C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 _InitializeTrustedInstallerSid(void)
{
  signed int v0; // ebx
  void *v2; // rcx
  void *v3; // rdi
  NTSTATUS v4; // eax
  signed int v5; // eax
  PSID ServiceSid; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING ServiceName; // [rsp+28h] [rbp-30h] BYREF
  ULONG ServiceSidLength; // [rsp+38h] [rbp-20h] BYREF

  if ( g_pTrustedInstallerSid )
  {
    return 0;
  }
  else
  {
    ServiceSidLength = RtlLengthRequiredSid(6u);
    v0 = CTLocalAllocPolicy::Alloc(v2, 0x40u, ServiceSidLength, &ServiceSid);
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
                                                                  (volatile signed __int64 *)&g_pTrustedInstallerSid,
                                                                  (signed __int64)v3,
                                                                  0LL) != 0));
        v0 = 0;
      }
      LocalFree(v3);
    }
  }
  return (unsigned int)v0;
}
