/*
 * XREFs of ?MapUmfdVirtualAccount@@YAJXZ @ 0x1400099C0
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140009090 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001C140 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 */

__int64 MapUmfdVirtualAccount(void)
{
  int v0; // ebx
  NTSTATUS v1; // ebx
  int v2; // eax
  int v3; // eax
  PSID v5; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+68h] [rbp-98h] BYREF
  PVOID Buffer; // [rsp+70h] [rbp-90h] BYREF
  PVOID v8; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING v10; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v11[2]; // [rsp+A0h] [rbp-60h] BYREF
  PSID v12; // [rsp+C0h] [rbp-40h]
  _UNICODE_STRING v13; // [rsp+D0h] [rbp-30h] BYREF
  PSID v14; // [rsp+F0h] [rbp-10h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+100h] [rbp+0h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = 0LL;
  v5 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v0 = StringCchPrintfW((unsigned __int16 *)gwszUmfdAccountName, 0x20uLL, L"UMFD-%d", NtCurrentPeb()->SessionId);
  if ( v0 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Font Driver Host");
    RtlInitUnicodeString(&v10, gwszUmfdAccountName);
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
                 &v5),
          v1 < 0) )
    {
      v0 = v1 | 0x10000000;
    }
    else
    {
      memset_0(&v13.MaximumLength, 0, 0x2EuLL);
      Buffer = 0LL;
      v14 = Sid;
      v13 = DestinationString;
      v0 = 0;
      v2 = LsaLookupManageSidNameMapping(0LL, &v13, &Buffer);
      if ( v2 < 0 )
        v0 = v2 | 0x10000000;
      if ( Buffer )
      {
        if ( v0 < 0 && (unsigned int)(*(_DWORD *)Buffer - 2) <= 1 )
          v0 = 0;
        LsaLookupFreeMemory(Buffer);
      }
      if ( v0 >= 0 )
      {
        memset_0((char *)v11 + 2, 0, 0x2EuLL);
        v8 = 0LL;
        v12 = v5;
        v11[0] = DestinationString;
        v0 = 0;
        v11[1] = v10;
        v3 = LsaLookupManageSidNameMapping(0LL, v11, &v8);
        if ( v3 < 0 )
          v0 = v3 | 0x10000000;
        if ( v8 )
        {
          if ( v0 < 0 && (unsigned int)(*(_DWORD *)v8 - 2) <= 1 )
            v0 = 0;
          LsaLookupFreeMemory(v8);
        }
      }
    }
  }
  if ( v5 )
    RtlFreeSid(v5);
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v0;
}
