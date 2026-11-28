/*
 * XREFs of sub_180033C5C @ 0x180033C5C
 * Callers:
 *     sub_180014210 @ 0x180014210 (sub_180014210.c)
 *     sub_180023288 @ 0x180023288 (sub_180023288.c)
 *     sub_180033798 @ 0x180033798 (sub_180033798.c)
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 *     sub_180202C0C @ 0x180202C0C (sub_180202C0C.c)
 *     sub_180203B5C @ 0x180203B5C (sub_180203B5C.c)
 *     sub_180267E98 @ 0x180267E98 (sub_180267E98.c)
 *     sub_18026DA94 @ 0x18026DA94 (sub_18026DA94.c)
 *     SHELL32_848 @ 0x1802873D0 (SHELL32_848.c)
 * Callees:
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

int __fastcall sub_180033C5C(unsigned int a1)
{
  int v3[136]; // [rsp+20h] [rbp-238h] BYREF

  memset(v3, 0, sizeof(v3));
  if ( (int)sub_180036C10(a1, v3) < 0 )
    return -1;
  else
    return Shell_GetCachedImageIndexW((LPCWSTR)&v3[6], v3[5], 0);
}
