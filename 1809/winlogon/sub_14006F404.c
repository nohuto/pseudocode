/*
 * XREFs of sub_14006F404 @ 0x14006F404
 * Callers:
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14005DA48 @ 0x14005DA48 (sub_14005DA48.c)
 */

int __fastcall sub_14006F404(__int64 a1)
{
  __int64 *v1; // rax
  _DWORD *v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_14005DA48(a1, (__int64)sub_14005A8D0);
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
    LODWORD(v1) = sub_140052FA0((__int64)v2, byte_1400908BB, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  return (int)v1;
}
