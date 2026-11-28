/*
 * XREFs of sub_18050A358 @ 0x18050A358
 * Callers:
 *     sub_18050B5A8 @ 0x18050B5A8 (sub_18050B5A8.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18050A510 @ 0x18050A510 (sub_18050A510.c)
 *     sub_180521560 @ 0x180521560 (sub_180521560.c)
 */

__int64 __fastcall sub_18050A358(__int64 a1, __int64 a2, _WORD *a3, unsigned int a4)
{
  __int64 v5; // r14
  int v8; // ebx
  char v10[528]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-258h] BYREF

  v5 = a4;
  v8 = sub_180521560(Dst);
  if ( v8 >= 0 )
    v8 = sub_180056860(v10, 260LL, (const char *)L"%s\\%s\\%s", Dst, L"Microsoft\\User Account Pictures", L"guest.bmp");
  if ( v8 >= 0 )
  {
    v8 = sub_18050A510(v10, a1, a2);
    if ( v8 >= 0 && a3 && (int)sub_180055790(a3, v5, (__int64)v10) < 0 )
      *a3 = 0;
  }
  return (unsigned int)v8;
}
