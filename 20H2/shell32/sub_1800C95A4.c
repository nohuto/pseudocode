/*
 * XREFs of sub_1800C95A4 @ 0x1800C95A4
 * Callers:
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C95A4(__int64 a1, __int64 a2)
{
  int v2; // ebx
  int v4; // edx
  char v5[528]; // [rsp+30h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+0h]

  v2 = sub_180056860(v5, 260LL, (const char *)L"%s_%s", a2, a1);
  if ( v2 < 0 )
  {
    v4 = 534;
LABEL_6:
    sub_18006CA9C(
      (int)retaddr,
      v4,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      v2);
    return (unsigned int)v2;
  }
  v2 = sub_1800C9634(-2147483647LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds", v5, 1LL);
  if ( v2 < 0 )
  {
    v4 = 535;
    goto LABEL_6;
  }
  return (unsigned int)v2;
}
