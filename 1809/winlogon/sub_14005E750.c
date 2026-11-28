/*
 * XREFs of sub_14005E750 @ 0x14005E750
 * Callers:
 *     sub_140037738 @ 0x140037738 (sub_140037738.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

int __fastcall sub_14005E750(__int64 a1, const GUID *a2)
{
  __int64 v2; // rax
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u && (*(_QWORD *)(a1 + 16) & 0x800000000000LL) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24) & 0x800000000000LL;
    if ( v2 == *(_QWORD *)(a1 + 24) )
      LODWORD(v2) = sub_140052FA0(a1, byte_140090090, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  }
  return v2;
}
