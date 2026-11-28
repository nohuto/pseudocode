/*
 * XREFs of sub_1804FCFAC @ 0x1804FCFAC
 * Callers:
 *     sub_1804FD8B8 @ 0x1804FD8B8 (sub_1804FD8B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E7B48 @ 0x1801E7B48 (sub_1801E7B48.c)
 *     SHELL32_891 @ 0x180278A20 (SHELL32_891.c)
 *     sub_1804FDE94 @ 0x1804FDE94 (sub_1804FDE94.c)
 *     sub_18050FB5C @ 0x18050FB5C (sub_18050FB5C.c)
 */

__int64 __fastcall sub_1804FCFAC(__int64 a1, IUnknown *a2)
{
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)sub_1804FDE94() == 3 || (int)sub_1801E7B48(a1, &v5) < 0 || v5 > 1 )
    return SHELL32_891(a2);
  else
    return sub_18050FB5C(sub_1805013F0, a2);
}
