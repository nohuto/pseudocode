/*
 * XREFs of ?_InitializeTrustedInstallerSid@@YAJXZ @ 0x18001B430
 * Callers:
 *     ?_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z @ 0x18001B2D0 (-_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 _InitializeTrustedInstallerSid(void)
{
  void *v0; // rcx
  signed int v1; // ebx
  void *v2; // rdi
  NTSTATUS v3; // eax
  signed int v4; // eax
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
    v1 = CTLocalAllocPolicy::Alloc(v0, 0x40u, ServiceSidLength, &ServiceSid);
    if ( v1 >= 0 )
    {
      v2 = ServiceSid;
      *(_DWORD *)&ServiceName.Length = 2228256;
      ServiceName.Buffer = L"TrustedInstaller";
      v3 = RtlCreateServiceSid(&ServiceName, ServiceSid, &ServiceSidLength);
      v4 = RtlNtStatusToDosError(v3);
      v1 = v4;
      if ( v4 > 0 )
        v1 = (unsigned __int16)v4 | 0x80070000;
      if ( v1 >= 0 )
      {
        v2 = (void *)((unsigned __int64)ServiceSid & -(__int64)(_InterlockedCompareExchange64(
                                                                  (volatile signed __int64 *)&g_pTrustedInstallerSid,
                                                                  (signed __int64)v2,
                                                                  0LL) != 0));
        v1 = 0;
      }
      LocalFree(v2);
    }
  }
  return (unsigned int)v1;
}
