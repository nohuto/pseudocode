/*
 * XREFs of sub_18045684C @ 0x18045684C
 * Callers:
 *     sub_180456D44 @ 0x180456D44 (sub_180456D44.c)
 * Callees:
 *     sub_18000E5CC @ 0x18000E5CC (sub_18000E5CC.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

CLSID *__fastcall sub_18045684C(__int64 a1, CLSID *a2, const GUID *a3)
{
  OLECHAR sz[40]; // [rsp+20h] [rbp-278h] BYREF
  char v6[528]; // [rsp+70h] [rbp-228h] BYREF

  StringFromGUID2(a3, sz, 39);
  sub_180056860(v6, 260LL, (const char *)L"CLSID\\%s\\Instance\\InitPropertyBag", sz);
  if ( sub_18000E5CC(0x80000000, (int)v6, (int)L"TargetKnownFolder", a2) < 0 )
    *a2 = stru_180602260;
  return a2;
}
