/*
 * XREFs of sub_1804AEBEC @ 0x1804AEBEC
 * Callers:
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     sub_1800C6DF0 @ 0x1800C6DF0 (sub_1800C6DF0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804B00B8 @ 0x1804B00B8 (sub_1804B00B8.c)
 */

__int64 __fastcall sub_1804AEBEC(__int64 a1, char a2, __int64 a3)
{
  bool v5; // zf
  unsigned int v6; // edi
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180623060, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = (*(_DWORD *)(a1 + 664))-- == 1;
  v6 = 0;
  if ( v5 && *(_BYTE *)(a1 + 287) )
  {
    v6 = sub_1804B00B8(a1, 0LL);
    sub_1800C6DF0(a1, a2);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621040, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return v6;
}
