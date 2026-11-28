/*
 * XREFs of ?MapUmfdVirtualAccount@@YAJXZ @ 0x1400626DC
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140061EC0 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AddSidMappingToLsa@@YAJPEAU_UNICODE_STRING@@0PEAXPEAW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z @ 0x140061B80 (-AddSidMappingToLsa@@YAJPEAU_UNICODE_STRING@@0PEAXPEAW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z.c)
 */

__int64 MapUmfdVirtualAccount(void)
{
  int v0; // ebx
  NTSTATUS v1; // ebx
  _BYTE v3[8]; // [rsp+60h] [rbp+7h] BYREF
  PSID v4; // [rsp+68h] [rbp+Fh] BYREF
  PSID Sid; // [rsp+70h] [rbp+17h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp+1Fh] BYREF
  _UNICODE_STRING v7; // [rsp+88h] [rbp+2Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp+3Fh] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = 0LL;
  v4 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v0 = StringCchPrintfW(
         (unsigned __int16 *)&gwszUmfdAccountName,
         0x20uLL,
         (size_t *)L"UMFD-%d",
         NtCurrentPeb()->SessionId);
  if ( v0 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Font Driver Host");
    RtlInitUnicodeString(&v7, &gwszUmfdAccountName);
    v1 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x60u, 0, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v1 < 0
      || (v1 = RtlAllocateAndInitializeSid(
                 &IdentifierAuthority,
                 3u,
                 0x60u,
                 0,
                 NtCurrentPeb()->SessionId,
                 0,
                 0,
                 0,
                 0,
                 0,
                 &v4),
          v1 < 0) )
    {
      v0 = v1 | 0x10000000;
    }
    else
    {
      v0 = AddSidMappingToLsa(&DestinationString, 0LL, Sid, (enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *)v3);
      if ( v0 >= 0 )
        v0 = AddSidMappingToLsa(&DestinationString, &v7, v4, (enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *)v3);
    }
  }
  if ( v4 )
    RtlFreeSid(v4);
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v0;
}
