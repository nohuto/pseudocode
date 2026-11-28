/*
 * XREFs of sub_180283DAC @ 0x180283DAC
 * Callers:
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 * Callees:
 *     sub_1800A0F10 @ 0x1800A0F10 (sub_1800A0F10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180283DAC(char *a1, char **a2)
{
  char *v3[3]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(char **)a1;
  v3[1] = *a2;
  v3[2] = (char *)L"_auto_file";
  return sub_1800A0F10(a1, v3, 3LL);
}
