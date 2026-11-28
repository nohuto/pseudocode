/*
 * XREFs of sub_14002FD94 @ 0x14002FD94
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

PSID sub_14002FD94()
{
  NTSTATUS v0; // eax
  LUID LocallyUniqueId; // [rsp+60h] [rbp-28h] BYREF
  PSID Sid; // [rsp+68h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+70h] [rbp-18h] BYREF

  Sid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v0 = NtAllocateLocallyUniqueId(&LocallyUniqueId);
  if ( v0 < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 18LL, &unk_14008B788, (unsigned int)v0);
    }
  }
  else
  {
    RtlAllocateAndInitializeSid(
      &IdentifierAuthority,
      3u,
      5u,
      LocallyUniqueId.HighPart,
      LocallyUniqueId.LowPart,
      0,
      0,
      0,
      0,
      0,
      &Sid);
  }
  return Sid;
}
