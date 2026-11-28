/*
 * XREFs of sub_140057284 @ 0x140057284
 * Callers:
 *     sub_1400136AC @ 0x1400136AC (sub_1400136AC.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

int __fastcall sub_140057284(__int64 a1, const GUID *a2)
{
  __int64 v2; // rax
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u && (*(_QWORD *)(a1 + 16) & 0x400000000000LL) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24) & 0x400000000000LL;
    if ( v2 == *(_QWORD *)(a1 + 24) )
      LODWORD(v2) = sub_140052FA0(a1, byte_14008F670, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
  }
  return v2;
}
