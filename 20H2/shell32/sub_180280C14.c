/*
 * XREFs of sub_180280C14 @ 0x180280C14
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 * Callees:
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802807A0 @ 0x1802807A0 (sub_1802807A0.c)
 *     sub_180280F14 @ 0x180280F14 (sub_180280F14.c)
 */

__int64 __fastcall sub_180280C14(__int64 a1)
{
  unsigned int *v2; // rcx
  __int64 result; // rax
  _DWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]

  while ( 1 )
  {
    v2 = *(unsigned int **)(a1 + 168);
    result = v2 ? *v2 : 0LL;
    if ( !(_DWORD)result )
      break;
    if ( (unsigned int)sub_1800BB730((__int64)v2, 0, v4) )
    {
      sub_1800AA5A0(*(int **)(a1 + 168), 0);
      sub_180280F14(a1, v4[0], v4[1], v4[2], v5, v6);
      sub_1802807A0((__int64)v4);
    }
  }
  return result;
}
