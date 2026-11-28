/*
 * XREFs of sub_14002BFEC @ 0x14002BFEC
 * Callers:
 *     sub_140038EF4 @ 0x140038EF4 (sub_140038EF4.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_14002C178 @ 0x14002C178 (sub_14002C178.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

__int64 sub_14002BFEC()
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
  v0 = sub_1400221D0(word_1400AA650, 32LL, L"UMFD-%d", NtCurrentPeb()->SessionId);
  if ( v0 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Font Driver Host");
    RtlInitUnicodeString(&v7, (PCWSTR)word_1400AA650);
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
      v0 = sub_14002C178(&DestinationString, 0LL, Sid, v3);
      if ( v0 >= 0 )
        v0 = sub_14002C178(&DestinationString, &v7, v4, v3);
    }
  }
  if ( v4 )
    RtlFreeSid(v4);
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v0;
}
