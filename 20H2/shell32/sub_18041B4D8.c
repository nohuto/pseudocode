/*
 * XREFs of sub_18041B4D8 @ 0x18041B4D8
 * Callers:
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     sub_180085DC8 @ 0x180085DC8 (sub_180085DC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_18041B4D8(__int64 a1)
{
  __int64 *v1; // rax
  _DWORD *v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_180085DC8(a1, (void (*)(void))sub_18010E400);
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
    LODWORD(v1) = sub_1800830C0(
                    (__int64)v2,
                    (unsigned __int8 *)dword_18061A9A0,
                    0LL,
                    0LL,
                    2u,
                    (PEVENT_DATA_DESCRIPTOR)v4);
  return (int)v1;
}
