/*
 * XREFs of sub_14007A6BC @ 0x14007A6BC
 * Callers:
 *     sub_14002ABD0 @ 0x14002ABD0 (sub_14002ABD0.c)
 * Callees:
 *     sub_140033630 @ 0x140033630 (sub_140033630.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_14007AA74 @ 0x14007AA74 (sub_14007AA74.c)
 */

int __fastcall sub_14007A6BC(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r10
  __int64 v3; // r10
  _BYTE v5[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v1 = sub_14007AA74(a1, sub_14007A540);
  v2 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)v2 > 5u && (*(_QWORD *)(v2 + 16) & 0x800000000000LL) != 0 )
  {
    v1 = *(_QWORD *)(v2 + 24) & 0x800000000000LL;
    if ( v1 == *(_QWORD *)(v2 + 24) )
    {
      sub_140033630((__int64)v6, (const WCHAR *)L"AutoAadConnect");
      LODWORD(v1) = sub_140052FA0(v3, byte_140090E54, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
  return v1;
}
