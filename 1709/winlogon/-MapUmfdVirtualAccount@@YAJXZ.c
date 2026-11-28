/*
 * XREFs of ?MapUmfdVirtualAccount@@YAJXZ @ 0x140009CD0
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140009440 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 */

__int64 MapUmfdVirtualAccount(void)
{
  int v0; // ebx
  NTSTATUS v1; // ebx
  NTSTATUS v2; // ebx
  int v3; // eax
  int v4; // eax
  PSID v6; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+68h] [rbp-98h] BYREF
  PVOID Buffer; // [rsp+70h] [rbp-90h] BYREF
  PVOID v9; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING v11; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v12[2]; // [rsp+A0h] [rbp-60h] BYREF
  PSID v13; // [rsp+C0h] [rbp-40h]
  _UNICODE_STRING v14; // [rsp+D0h] [rbp-30h] BYREF
  PSID v15; // [rsp+F0h] [rbp-10h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+100h] [rbp+0h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = 0LL;
  v6 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v0 = StringCchPrintfW((unsigned __int16 *)gwszUmfdAccountName, 0x20uLL, L"UMFD-%d", NtCurrentPeb()->SessionId);
  if ( v0 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Font Driver Host");
    RtlInitUnicodeString(&v11, gwszUmfdAccountName);
    v1 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x60u, 0, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v1 < 0 )
    {
      v0 = v1 | 0x10000000;
    }
    else
    {
      v2 = RtlAllocateAndInitializeSid(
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
             &v6);
      if ( v2 < 0 )
      {
        v0 = v2 | 0x10000000;
      }
      else
      {
        memset_0(&v14.MaximumLength, 0, 0x2EuLL);
        Buffer = 0LL;
        v15 = Sid;
        v14 = DestinationString;
        v0 = 0;
        v3 = LsaLookupManageSidNameMapping(0LL, &v14, &Buffer);
        if ( v3 < 0 )
          v0 = v3 | 0x10000000;
        if ( Buffer )
        {
          if ( v0 < 0 && (unsigned int)(*(_DWORD *)Buffer - 2) <= 1 )
            v0 = 0;
          LsaLookupFreeMemory(Buffer);
        }
        if ( v0 >= 0 )
        {
          memset_0((char *)v12 + 2, 0, 0x2EuLL);
          v9 = 0LL;
          v12[0] = DestinationString;
          v0 = 0;
          v13 = v6;
          v12[1] = v11;
          v4 = LsaLookupManageSidNameMapping(0LL, v12, &v9);
          if ( v4 < 0 )
            v0 = v4 | 0x10000000;
          if ( v9 )
          {
            if ( v0 < 0 && (unsigned int)(*(_DWORD *)v9 - 2) <= 1 )
              v0 = 0;
            LsaLookupFreeMemory(v9);
          }
        }
      }
    }
  }
  if ( v6 )
    RtlFreeSid(v6);
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v0;
}
