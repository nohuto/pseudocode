/*
 * XREFs of SHELL32_CPL_ModifyWowDisplayName_0 @ 0x1800DF2B4
 * Callers:
 *     sub_1800E19C0 @ 0x1800E19C0 (sub_1800E19C0.c)
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 *     SHELL32_CPL_ModifyWowDisplayName @ 0x1802A9CC0 (SHELL32_CPL_ModifyWowDisplayName.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall SHELL32_CPL_ModifyWowDisplayName_0(char *a1, unsigned int a2)
{
  signed int result; // eax
  WCHAR Buffer[32]; // [rsp+20h] [rbp-268h] BYREF
  _WORD v6[264]; // [rsp+60h] [rbp-228h] BYREF

  if ( !LoadStringW(hInstance, 0x7974u, Buffer, 32) )
    return sub_180036360();
  result = sub_180055790(v6, 260LL, (__int64)a1);
  if ( result >= 0 )
    return sub_180056860(a1, a2, (const char *)Buffer, v6);
  return result;
}
